#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAnimateLightColorIntensityBlend.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_AnimateLightColorIntensity.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimateLightColor : public WSDK::USceneAction_AnimateLightColorIntensity
    {
    public:
        // Properties.
        FRuntimeCurveLinearColor Color{}; // 0xA8
        FLinearColor Default{}; // 0x2B0
        EAnimateLightColorIntensityBlend Blend{}; // 0x2C0
        uint8 padding_1[0x7]{}; // 0x2C1

        // Functions.
    };


}
