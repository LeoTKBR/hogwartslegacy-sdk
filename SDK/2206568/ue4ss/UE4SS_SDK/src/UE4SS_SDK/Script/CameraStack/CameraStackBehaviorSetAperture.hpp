#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorSetAperture : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float Aperture{}; // 0x1B8
        FCameraOptionName ApertureOptionName{}; // 0x1BC
        uint8 padding_1[0x4]{}; // 0x1C4

        // Functions.
    };


}
