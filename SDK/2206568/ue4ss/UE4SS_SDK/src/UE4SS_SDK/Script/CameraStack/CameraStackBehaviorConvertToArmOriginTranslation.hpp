#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorConvertToArmOriginTranslation : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        uint8 padding_1[0x70]{}; // 0x1B8

        // Functions.
    };


}
