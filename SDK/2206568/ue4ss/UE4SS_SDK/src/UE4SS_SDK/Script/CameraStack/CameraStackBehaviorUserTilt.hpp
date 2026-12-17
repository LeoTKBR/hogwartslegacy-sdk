#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorUserTilt : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FRotator MinTilt{}; // 0x1B8
        FRotator MaxTilt{}; // 0x1C4
        uint8 padding_1[0x10]{}; // 0x1D0

        // Functions.
    };


}
