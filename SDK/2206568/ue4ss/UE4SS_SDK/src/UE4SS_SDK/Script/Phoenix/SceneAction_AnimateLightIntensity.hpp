#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAnimateLightColorIntensityBlend.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_AnimateLightColorIntensity.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimateLightIntensity : public WSDK::USceneAction_AnimateLightColorIntensity
    {
    public:
        // Properties.
        FRuntimeFloatCurve Intensity{}; // 0xA8
        float Default{}; // 0x130
        EAnimateLightColorIntensityBlend Blend{}; // 0x134
        uint8 padding_1[0x3]{}; // 0x135

        // Functions.
    };


}
