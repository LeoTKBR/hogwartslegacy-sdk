#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_SpawnActorAllowAsChild.hpp>

namespace WSDK
{
    class UAnimatedLightsClusterSettings;

    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimatedLightControllerComponent : public WSDK::USceneAction_SpawnActorAllowAsChild
    {
    public:
        // Properties.
        UAnimatedLightsClusterSettings* CullingSettings{}; // 0xA0

        // Functions.
    };


}
