#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorFocusDistanceToTarget.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1D0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorFocusDistanceToSecondaryTarget : public WSDK::UCameraStackBehaviorFocusDistanceToTarget
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1D0
        bool bSetToPrimaryTargetIfTargetIsInvalid{}; // 0x1D8
        bool bKeepLastFocusDistance{}; // 0x1D9
        uint8 padding_1[0x6]{}; // 0x1DA

        // Functions.
    };


}
