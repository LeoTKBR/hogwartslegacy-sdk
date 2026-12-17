#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_AnimatedLightControllerComponent.hpp>

namespace WSDK
{
    class UAnimatedLightSettingsAsset;

    // Super Size: 0xA8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_FlickeringLightControllerComponent : public WSDK::USceneAction_AnimatedLightControllerComponent
    {
    public:
        // Properties.
        UAnimatedLightSettingsAsset* Settings{}; // 0xA8
        float StartOffset{}; // 0xB0
        float DurationScale{}; // 0xB4
        uint8 bRandomizeStartOffset : 1{}; // 0xB8 (0x1)
        uint8 padding_1[0x7]{}; // 0xB9

        // Functions.
    };


}
