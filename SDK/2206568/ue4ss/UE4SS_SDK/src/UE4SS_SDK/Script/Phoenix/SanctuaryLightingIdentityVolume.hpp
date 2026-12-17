#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    class UBlendableGlobalLightingComponent;
    class UBoxComponent;
    class UPostProcessComponent;
    class URenderSettingsComponent;

    // Super Size: 0x280
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryLightingIdentityVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        float Priority{}; // 0x280
        float BlendRadius{}; // 0x284
        float BlendWeight{}; // 0x288
        bool bUnbounded{}; // 0x28C
        bool bEnableTransitionExposureSpeedUp{}; // 0x28D
        uint8 padding_1[0x2]{}; // 0x28E
        float TransitionExposureSpeed{}; // 0x290
        bool bEnableTransitionFogHistoryRemoval{}; // 0x294
        uint8 padding_2[0x3]{}; // 0x295
        float TransitionFogHistoryWeight{}; // 0x298
        bool bEnableDayNight{}; // 0x29C
        bool bEnableGlobalLighting{}; // 0x29D
        bool bEnableRenderSettings{}; // 0x29E
        bool bEnablePostProcess{}; // 0x29F
        UBoxComponent* BoxComponent{}; // 0x2A0
        UBlendableGlobalLightingComponent* GlobalLightingComponent{}; // 0x2A8
        URenderSettingsComponent* RenderSettingsComponent{}; // 0x2B0
        UPostProcessComponent* PostProcessComponent{}; // 0x2B8
        UBlendableGlobalLightingComponent* PrevGlobalLightingComponent{}; // 0x2C0
        URenderSettingsComponent* PrevRenderSettingsComponent{}; // 0x2C8
        UPostProcessComponent* PrevPostProcessComponent{}; // 0x2D0
        UBlendableGlobalLightingComponent* TransitionGlobalLightingComponent{}; // 0x2D8
        UPostProcessComponent* TransitionPostProcessComponent{}; // 0x2E0
        uint8 padding_3[0x10]{}; // 0x2E8

        // Functions.
    };


}
