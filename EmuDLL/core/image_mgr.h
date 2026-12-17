// main/EmuDLL/core/image_mgr.h
#pragma once

#include "steamtypes.h"
#include "memory_helpers.h"
#include <vector>
#include <unordered_map>
#include <mutex>
#include <cstring>

class CImageMgr {
public:
    static constexpr int k_AvatarSmall  = 1; // 32x32
    static constexpr int k_AvatarMedium = 2; // 64x64
    static constexpr int k_AvatarLarge  = 3; // 184x184

    struct ImageEntry {
        uint32 width = 0;
        uint32 height = 0;
        std::vector<uint8> rgba;
    };

    CImageMgr() {
        RegisterBuiltinAvatar(k_AvatarSmall, 32, 32);
        RegisterBuiltinAvatar(k_AvatarMedium, 64, 64);
        RegisterBuiltinAvatar(k_AvatarLarge, 184, 184);
    }

    int AddImage(uint32 width, uint32 height, const uint8 *pRgbaData) {
        if (width == 0 || height == 0 || !pRgbaData) return 0;
        std::lock_guard<std::mutex> lock(m_Mutex);

        int handle = m_NextHandle++;
        ImageEntry entry;
        entry.width = width;
        entry.height = height;
        size_t byteSize = static_cast<size_t>(width) * height * 4;
        entry.rgba.assign(pRgbaData, pRgbaData + byteSize);
        m_Images[handle] = std::move(entry);
        return handle;
    }

    bool GetImageSize(int iImage, uint32 *pnWidth, uint32 *pnHeight) {
        std::lock_guard<std::mutex> lock(m_Mutex);
        auto it = m_Images.find(iImage);
        if (it == m_Images.end()) {
            PREmu::WritePtr(pnWidth, 0);
            PREmu::WritePtr(pnHeight, 0);
            return false;
        }
        PREmu::WritePtr(pnWidth, it->second.width);
        PREmu::WritePtr(pnHeight, it->second.height);
        return true;
    }

    bool GetImageRGBA(int iImage, uint8 *pubDest, int nDestBufferSize) {
        if (!pubDest || nDestBufferSize <= 0) return false;
        std::lock_guard<std::mutex> lock(m_Mutex);

        auto it = m_Images.find(iImage);
        if (it == m_Images.end()) return false;

        const auto &rgba = it->second.rgba;
        if (static_cast<size_t>(nDestBufferSize) < rgba.size()) {
            return false;
        }
        std::memcpy(pubDest, rgba.data(), rgba.size());
        return true;
    }

private:
    std::mutex m_Mutex;
    int m_NextHandle = 10;
    std::unordered_map<int, ImageEntry> m_Images;

    void RegisterBuiltinAvatar(int handle, uint32 w, uint32 h) {
        ImageEntry entry;
        entry.width = w;
        entry.height = h;
        entry.rgba.resize(static_cast<size_t>(w) * h * 4);

        uint32 border = (w >= 64) ? 2 : 1;
        for (uint32 y = 0; y < h; ++y) {
            for (uint32 x = 0; x < w; ++x) {
                size_t idx = (static_cast<size_t>(y) * w + x) * 4;
                bool isBorder = (x < border || x >= w - border || y < border || y >= h - border);
                if (isBorder) {
                    entry.rgba[idx + 0] = 87;  // R
                    entry.rgba[idx + 1] = 203; // G
                    entry.rgba[idx + 2] = 222; // B
                    entry.rgba[idx + 3] = 255; // A
                } else {
                    entry.rgba[idx + 0] = static_cast<uint8>(20 + (x * 30) / w);
                    entry.rgba[idx + 1] = static_cast<uint8>(35 + (y * 50) / h);
                    entry.rgba[idx + 2] = static_cast<uint8>(65 + ((x + y) * 40) / (w + h));
                    entry.rgba[idx + 3] = 255;
                }
            }
        }
        m_Images[handle] = std::move(entry);
    }
};