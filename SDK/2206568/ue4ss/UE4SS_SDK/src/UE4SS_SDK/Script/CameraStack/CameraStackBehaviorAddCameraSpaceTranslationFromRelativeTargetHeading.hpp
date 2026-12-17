#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAddCameraSpaceTranslationFromRelativeTargetHeading : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FRuntimeCurveVector YawToTranslationCurve{}; // 0x1B8
        float InterpSpeed{}; // 0x340
        uint8 padding_1[0x1C]{}; // 0x344

        // Functions.
    };


}
