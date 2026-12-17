#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAnimateLightColorIntensityBlend.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_AnimateLightColorIntensity.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimateLightColorAndIntensity : public WSDK::USceneAction_AnimateLightColorIntensity
    {
    public:
        // Properties.
        FRuntimeCurveLinearColor Color{}; // 0xA8
        FRuntimeFloatCurve Intensity{}; // 0x2B0
        EAnimateLightColorIntensityBlend ColorBlend{}; // 0x338
        EAnimateLightColorIntensityBlend IntensityBlend{}; // 0x339
        uint8 padding_1[0x6]{}; // 0x33A

        // Functions.
    };


}
