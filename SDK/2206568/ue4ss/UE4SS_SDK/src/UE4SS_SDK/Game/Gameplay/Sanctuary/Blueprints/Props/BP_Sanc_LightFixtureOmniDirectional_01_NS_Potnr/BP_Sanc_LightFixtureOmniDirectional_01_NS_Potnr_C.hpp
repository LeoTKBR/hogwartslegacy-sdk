#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UAnimatedLightComponent;
    class UBP_ID_OmniLight_Master_C;
    class UMaterialBillboardComponent;
    class UPointLightComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_LightFixtureOmniDirectional_01_NS_Potnr_C : public WSDK::AActor
    {
    public:
        // Properties.
        UAnimatedLightComponent* AnimatedLight{}; // 0x248
        UMaterialBillboardComponent* MaterialBillboard{}; // 0x250
        UPointLightComponent* PointLight{}; // 0x258
        UStaticMeshComponent* SM_HW_SD_Lamp_Wall_A{}; // 0x260
        UBP_ID_OmniLight_Master_C* BP_ID_OmniLight_Master{}; // 0x268
        USceneComponent* Scene{}; // 0x270

        // Functions.
    };


}
