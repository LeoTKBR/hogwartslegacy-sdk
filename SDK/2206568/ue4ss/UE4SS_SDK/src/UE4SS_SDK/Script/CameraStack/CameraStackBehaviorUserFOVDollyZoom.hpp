#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorDollyZoom.hpp>

namespace WSDK
{
    // Super Size: 0x1E8
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorUserFOVDollyZoom : public WSDK::UCameraStackBehaviorDollyZoom
    {
    public:
        // Properties.
        FCameraOptionName FieldOfViewOffsetOptionName{}; // 0x1E8
        uint8 padding_1[0x8]{}; // 0x1F0

        // Functions.
    };


}
