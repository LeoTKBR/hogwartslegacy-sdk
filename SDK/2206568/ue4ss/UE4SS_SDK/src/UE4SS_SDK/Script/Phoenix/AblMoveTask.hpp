#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblMoveTaskBallisticDestinationSource.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblMoveTaskVelocitySource.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblMoveTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EAblMoveTaskVelocitySource VelocitySource{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FVector CustomVelocity{}; // 0x74
        EAblMoveTaskBallisticDestinationSource DestSource{}; // 0x80
        bool bApplyGravity{}; // 0x81
        uint8 padding_2[0x2]{}; // 0x82
        float OverrideGravity{}; // 0x84
        float ArcParamMin{}; // 0x88
        float ArcParamMax{}; // 0x8C
        float TimeMult{}; // 0x90
        FVector TargetOffset{}; // 0x94
        float Distance{}; // 0xA0
        float MaxDistance{}; // 0xA4
        bool bIgnoreNonStatic{}; // 0xA8
        bool bCollateralDamage{}; // 0xA9
        uint8 padding_3[0x6]{}; // 0xAA

        // Functions.
    };


}
