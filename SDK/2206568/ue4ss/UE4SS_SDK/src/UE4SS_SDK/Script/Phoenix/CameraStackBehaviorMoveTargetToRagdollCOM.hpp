#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMoveTargetToRagdollCOM : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float verticalOffset{}; // 0x1B8
        uint8 padding_1[0x1C]{}; // 0x1BC

        // Functions.
    };


}
