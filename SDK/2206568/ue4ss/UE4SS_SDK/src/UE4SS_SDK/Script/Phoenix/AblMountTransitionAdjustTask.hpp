#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblMountTransitionAdjustTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName CreatureMountSocketName{}; // 0x70
        FName CreatureTransitionBoneName{}; // 0x78
        FName CreatureAttachSocketName{}; // 0x80
        float AttachBlendTime{}; // 0x88
        float MaxInterpolateFactor{}; // 0x8C
        FRuntimeFloatCurve InterpolateWeightCurve{}; // 0x90
        bool bDrawDebug{}; // 0x118
        uint8 padding_1[0x7]{}; // 0x119

        // Functions.
    };


}
