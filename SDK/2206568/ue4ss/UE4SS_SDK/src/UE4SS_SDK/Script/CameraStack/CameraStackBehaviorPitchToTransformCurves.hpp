#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCameraStackTransformCurveData;

    // Super Size: 0x1B8
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorPitchToTransformCurves : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1B8
        UCameraStackTransformCurveData* CurveData{}; // 0x1C0
        uint8 padding_2[0x58]{}; // 0x1C8

        // Functions.
    };


}
