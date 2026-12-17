#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBallisticToTargetTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float Speed{}; // 0x70
        float OverrideGravity{}; // 0x74
        float ArcParam{}; // 0x78
        float TimeMult{}; // 0x7C
        FVector TargetOffset{}; // 0x80
        float MaxDistance{}; // 0x8C
        bool bBounce{}; // 0x90
        bool bIgnoreNonStatic{}; // 0x91
        bool bCollateralDamage{}; // 0x92
        uint8 padding_1[0x1]{}; // 0x93
        float fRandomAngleDeviationMin{}; // 0x94
        float fRandomAngleDeviationMax{}; // 0x98
        float fRandomDistanceDeviationMin{}; // 0x9C
        float fRandomDistanceDeviationMax{}; // 0xA0
        uint8 padding_2[0x4]{}; // 0xA4

        // Functions.
    };


}
