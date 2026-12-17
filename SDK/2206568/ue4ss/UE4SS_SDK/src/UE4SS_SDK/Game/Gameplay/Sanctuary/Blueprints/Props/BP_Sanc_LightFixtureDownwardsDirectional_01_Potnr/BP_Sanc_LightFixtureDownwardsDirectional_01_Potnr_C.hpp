#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UAnimatedLightComponent;
    class UBP_ID_DownwardsDirectional_Master1_C;
    class UPointLightComponent;
    class USceneComponent;
    class USpotLightComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x290 (unaligned: 0x289, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_LightFixtureDownwardsDirectional_01_Potnr_C : public WSDK::AActor
    {
    public:
        // Properties.
        UAnimatedLightComponent* AnimatedLight1{}; // 0x248
        UAnimatedLightComponent* AnimatedLight{}; // 0x250
        UBP_ID_DownwardsDirectional_Master1_C* BP_ID_DownwardsDirectional_Master3{}; // 0x258
        UPointLightComponent* PointLight1{}; // 0x260
        UBP_ID_DownwardsDirectional_Master1_C* BP_ID_DownwardsDirectional_Master2{}; // 0x268
        USpotLightComponent* SpotLight{}; // 0x270
        UStaticMeshComponent* Base{}; // 0x278
        USceneComponent* Scene{}; // 0x280
        bool CastSpotlightshadows{}; // 0x288

        // Functions.
    };


}
