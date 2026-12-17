#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundAttenuationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundBase.hpp>

namespace WSDK
{
    class USoundNode;

    // Super Size: 0x170
    // Size: 0x548 (unaligned: 0x548, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundCue : public WSDK::USoundBase
    {
    public:
        // Properties.
        uint8 bPrimeOnLoad : 1{}; // 0x170 (0x1)
        uint8 padding_1 : 1{}; // 0x170 (0x2)
        uint8 padding_2 : 1{}; // 0x170 (0x4)
        uint8 padding_3 : 1{}; // 0x170 (0x8)
        uint8 padding_4 : 1{}; // 0x170 (0x10)
        uint8 padding_5 : 1{}; // 0x170 (0x20)
        uint8 padding_6 : 1{}; // 0x170 (0x40)
        uint8 padding_7 : 1{}; // 0x170 (0x80)
        uint8 padding_8[0x7]{}; // 0x171
        USoundNode* FirstNode{}; // 0x178
        float VolumeMultiplier{}; // 0x180
        float PitchMultiplier{}; // 0x184
        FSoundAttenuationSettings AttenuationOverrides{}; // 0x188
        float SubtitlePriority{}; // 0x528
        uint8 padding_9[0x4]{}; // 0x52C
        uint8 bOverrideAttenuation : 1{}; // 0x530 (0x1)
        uint8 bExcludeFromRandomNodeBranchCulling : 1{}; // 0x530 (0x2)
        uint8 padding_10 : 1{}; // 0x530 (0x4)
        uint8 padding_11 : 1{}; // 0x530 (0x8)
        uint8 padding_12 : 1{}; // 0x530 (0x10)
        uint8 padding_13 : 1{}; // 0x530 (0x20)
        uint8 padding_14 : 1{}; // 0x530 (0x40)
        uint8 padding_15 : 1{}; // 0x530 (0x80)
        uint8 padding_16[0x3]{}; // 0x531
        int32 CookedQualityIndex{}; // 0x534
        uint8 bHasPlayWhenSilent : 1{}; // 0x538 (0x1)
        uint8 padding_17[0xF]{}; // 0x539

        // Functions.
    };


}
