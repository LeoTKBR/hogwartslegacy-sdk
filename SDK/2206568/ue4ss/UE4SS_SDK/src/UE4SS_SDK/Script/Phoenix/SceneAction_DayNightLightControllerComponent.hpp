#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_AnimatedLightControllerComponent.hpp>

namespace WSDK
{
    class USceneActionDayNightLightControllerSettings;

    // Super Size: 0xA8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DayNightLightControllerComponent : public WSDK::USceneAction_AnimatedLightControllerComponent
    {
    public:
        // Properties.
        USceneActionDayNightLightControllerSettings* Settings{}; // 0xA8

        // Functions.
    };


}
