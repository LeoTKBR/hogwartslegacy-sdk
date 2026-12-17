#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightClusterComponent.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULightAdaptationComponent : public WSDK::UAnimatedLightClusterComponent
    {
    public:
        // Properties.
        FDynamicLightAdaptationSettings Settings{}; // 0x260
        float Adaptation{}; // 0x2C0
        float LastExposure{}; // 0x2C4
        uint32 FirstUpdateFrame{}; // 0x2C8
        bool bForceClusterUpdate{}; // 0x2CC
        uint8 padding_1[0x3]{}; // 0x2CD

        // Functions.
    };


}
