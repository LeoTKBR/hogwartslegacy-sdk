#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInternalSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FInternalSettings& operator=(const FInternalSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString apiBaseUrl{}; // 0x0
        FString chunkedUploadServerUrl{}; // 0x10
        FString analyticsUrl{}; // 0x20
        FString userAgent{}; // 0x30
        FString Platform{}; // 0x40
        FString pluginVersion{}; // 0x50
        float httpFileDownloadTimeoutSecs{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
