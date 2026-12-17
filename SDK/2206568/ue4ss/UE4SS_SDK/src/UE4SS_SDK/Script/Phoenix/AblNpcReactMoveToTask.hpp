#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblNpcReactMoveToDestinationType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblNpcReactMoveToSpeedType.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcReactMoveToTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EAblNpcReactMoveToDestinationType DestinationType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FVector CustomDestination{}; // 0x74
        EAblNpcReactMoveToSpeedType SpeedType{}; // 0x80
        uint8 padding_2[0x7]{}; // 0x81
        UCurveFloat* Curve{}; // 0x88
        float CustomSpeed{}; // 0x90
        bool bTrackTarget{}; // 0x94
        bool bStompVelocityAtStart{}; // 0x95
        bool bDoNotAllowHorizontalMovementAwayFromInstigator{}; // 0x96
        bool bUseMaxHeight{}; // 0x97
        bool bIgnoreCapsuleHalfHeight{}; // 0x98
        uint8 padding_3[0x7]{}; // 0x99

        // Functions.
    };


}
