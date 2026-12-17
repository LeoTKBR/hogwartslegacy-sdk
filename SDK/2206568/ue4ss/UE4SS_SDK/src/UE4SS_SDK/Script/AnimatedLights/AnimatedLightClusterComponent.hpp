#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAnimatedLightsClusterSettings;
    class ULightComponent;

    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimatedLightClusterComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UAnimatedLightsClusterSettings* CullingSettings{}; // 0x218
        TArray<TWeakObjectPtr<ULightComponent>> LightComponents{}; // 0x220
        uint8 padding_1[0x10]{}; // 0x230
        float MaxVisibleDistance{}; // 0x240
        float SleepDeltaTime{}; // 0x244
        uint8 padding_2[0x10]{}; // 0x248
        bool bCanForceUpdates{}; // 0x258
        uint8 padding_3[0x7]{}; // 0x259

        // Functions.
        void RebuildLights()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightClusterComponent:RebuildLights", 0)
            UE_CALL_FUNCTION()
        }
    };


}
