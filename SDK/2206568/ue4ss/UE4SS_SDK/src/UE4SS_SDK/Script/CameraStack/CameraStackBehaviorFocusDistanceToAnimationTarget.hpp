#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorFocusDistanceToTarget.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1D0
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorFocusDistanceToAnimationTarget : public WSDK::UCameraStackBehaviorFocusDistanceToTarget
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1D0

        // Functions.
    };


}
