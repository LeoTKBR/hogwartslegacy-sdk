#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAddCameraSpaceTranslationFromPitch : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FRuntimeCurveVector PitchToTranslationCurve{}; // 0x1B8
        uint8 padding_1[0x18]{}; // 0x340

        // Functions.
    };


}
