#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehavior.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorSetDefaultPitch : public WSDK::UCameraStackBehavior
    {
    public:
        // Properties.
        float DefaultPitch{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        UCurveFloat* ResetCurve{}; // 0x58

        // Functions.
    };


}
