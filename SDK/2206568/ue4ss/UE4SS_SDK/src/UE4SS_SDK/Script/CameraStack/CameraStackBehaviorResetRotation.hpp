#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorResetRotation : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float ResetDuration{}; // 0x1B8
        float DefaultPitch{}; // 0x1BC
        UCurveFloat* ResetCurve{}; // 0x1C0
        FRotator DesiredDelta{}; // 0x1C8
        bool bCancelResetOnInput{}; // 0x1D4
        bool bResetYaw{}; // 0x1D5
        bool bResetPitch{}; // 0x1D6
        uint8 padding_1[0x39]{}; // 0x1D7

        // Functions.
    };


}
