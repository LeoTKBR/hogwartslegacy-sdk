#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UImgMediaSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FFrameRate DefaultFrameRate{}; // 0x28
        float CacheBehindPercentage{}; // 0x30
        float CacheSizeGB{}; // 0x34
        int32 CacheThreads{}; // 0x38
        int32 CacheThreadStackSizeKB{}; // 0x3C
        float GlobalCacheSizeGB{}; // 0x40
        bool UseGlobalCache{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        uint32 ExrDecoderThreads{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C
        FString DefaultProxy{}; // 0x50
        bool UseDefaultProxy{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61

        // Functions.
    };


}
