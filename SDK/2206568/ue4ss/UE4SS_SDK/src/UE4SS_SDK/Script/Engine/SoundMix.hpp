#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/AudioEQEffect.hpp>
#include <UE4SS_SDK/Script/Engine/SoundClassAdjuster.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundMix : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 bApplyEQ : 1{}; // 0x28 (0x1)
        uint8 padding_1 : 1{}; // 0x28 (0x2)
        uint8 padding_2 : 1{}; // 0x28 (0x4)
        uint8 padding_3 : 1{}; // 0x28 (0x8)
        uint8 padding_4 : 1{}; // 0x28 (0x10)
        uint8 padding_5 : 1{}; // 0x28 (0x20)
        uint8 padding_6 : 1{}; // 0x28 (0x40)
        uint8 padding_7 : 1{}; // 0x28 (0x80)
        uint8 padding_8[0x3]{}; // 0x29
        float EQPriority{}; // 0x2C
        FAudioEQEffect EQSettings{}; // 0x30
        TArray<FSoundClassAdjuster> SoundClassEffects{}; // 0x70
        float InitialDelay{}; // 0x80
        float FadeInTime{}; // 0x84
        float Duration{}; // 0x88
        float FadeOutTime{}; // 0x8C

        // Functions.
    };


}
