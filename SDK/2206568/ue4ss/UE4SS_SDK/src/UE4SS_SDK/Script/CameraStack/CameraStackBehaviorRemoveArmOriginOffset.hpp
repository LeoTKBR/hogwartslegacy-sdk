#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRemoveArmOriginOffset : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x1B8

        // Functions.
    };


}
