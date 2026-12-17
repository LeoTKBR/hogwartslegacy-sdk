#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorFocusDistanceToTarget : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float MinFocusDistance{}; // 0x1B8
        float FocusDistanceOffset{}; // 0x1BC
        uint8 padding_1[0x10]{}; // 0x1C0

        // Functions.
    };


}
