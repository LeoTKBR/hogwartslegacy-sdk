#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_AnimatedLightControllerComponent.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationSettings.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AdaptiveLightControllerComponent : public WSDK::USceneAction_AnimatedLightControllerComponent
    {
    public:
        // Properties.
        FDynamicLightAdaptationSettings Settings{}; // 0xA8

        // Functions.
    };


}
