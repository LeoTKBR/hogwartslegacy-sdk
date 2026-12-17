#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EConcurrencyVolumeScaleMode.hpp>
#include <UE4SS_SDK/Script/Engine/EMaxConcurrentResolutionRule.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSoundConcurrencySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSoundConcurrencySettings& operator=(const FSoundConcurrencySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MaxCount{}; // 0x0
        uint8 bLimitToOwner : 1{}; // 0x4 (0x1)
        uint8 padding_1 : 1{}; // 0x4 (0x2)
        uint8 padding_2 : 1{}; // 0x4 (0x4)
        uint8 padding_3 : 1{}; // 0x4 (0x8)
        uint8 padding_4 : 1{}; // 0x4 (0x10)
        uint8 padding_5 : 1{}; // 0x4 (0x20)
        uint8 padding_6 : 1{}; // 0x4 (0x40)
        uint8 padding_7 : 1{}; // 0x4 (0x80)
        uint8 padding_8[0x3]{}; // 0x5
        TEnumAsByte<EMaxConcurrentResolutionRule::Type> ResolutionRule{}; // 0x8
        uint8 padding_9[0x3]{}; // 0x9
        float RetriggerTime{}; // 0xC
        float VolumeScale{}; // 0x10
        EConcurrencyVolumeScaleMode VolumeScaleMode{}; // 0x14
        float VolumeScaleAttackTime{}; // 0x18
        uint8 bVolumeScaleCanRelease : 1{}; // 0x1C (0x1)
        uint8 padding_10 : 1{}; // 0x1C (0x2)
        uint8 padding_11 : 1{}; // 0x1C (0x4)
        uint8 padding_12 : 1{}; // 0x1C (0x8)
        uint8 padding_13 : 1{}; // 0x1C (0x10)
        uint8 padding_14 : 1{}; // 0x1C (0x20)
        uint8 padding_15 : 1{}; // 0x1C (0x40)
        uint8 padding_16 : 1{}; // 0x1C (0x80)
        uint8 padding_17[0x3]{}; // 0x1D
        float VolumeScaleReleaseTime{}; // 0x20
        float VoiceStealReleaseTime{}; // 0x24

        // Functions.
    };


}
