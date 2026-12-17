#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/EmissiveAdaptationOverrideComponent.hpp>

namespace WSDK
{
    // Super Size: 0xF8
    // Size: 0x710 (unaligned: 0x710, alignment: 0x10)
    class RC_UE4SS_SDK_API UEmissiveAdaptationFixedOverrideComponent : public WSDK::UEmissiveAdaptationOverrideComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xF8
        float AdaptationEV100{}; // 0x100
        int32 Affects{}; // 0x104
        bool bIncludeBias{}; // 0x108
        bool bAllowOutdoorsDayTimeBoostFactor{}; // 0x109
        uint8 padding_2[0x6]{}; // 0x10A
        FPostProcessSettings PostProcessSettings{}; // 0x110
        float PostProcessingPriority{}; // 0x700
        bool bBlendPostProcessSettings{}; // 0x704
        bool bUsePostProcessSettings{}; // 0x705
        uint8 padding_3[0xA]{}; // 0x706

        // Functions.
    };


}
