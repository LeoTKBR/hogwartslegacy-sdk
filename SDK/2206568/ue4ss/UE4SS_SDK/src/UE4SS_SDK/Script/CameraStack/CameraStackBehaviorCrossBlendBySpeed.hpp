#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorMultiCrossBlendStandalone.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x368
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCrossBlendBySpeed : public WSDK::UCameraStackBehaviorMultiCrossBlendStandalone
    {
    public:
        // Properties.
        FRuntimeFloatCurve SpeedToWeightCurve{}; // 0x368
        bool bHorizontalSpeed{}; // 0x3F0
        uint8 padding_1[0x7]{}; // 0x3F1

        // Functions.
    };


}
