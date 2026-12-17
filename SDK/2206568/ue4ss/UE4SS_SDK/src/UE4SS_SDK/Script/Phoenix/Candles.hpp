#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshActor.hpp>
#include <UE4SS_SDK/Script/Engine/WCullingPlane.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimatedLightComponent;
    class UDayNightLocalLightControllerComponent;
    class UMaterialBillboardComponent;
    class UMaterialInstance;
    class UObjectStateComponent;
    class UObjectStateInfo;
    class UPointLightComponent;
    class USpotLightComponent;
    class UStaticMeshComponent;
    class UTexture;

    // Super Size: 0x258
    // Size: 0x420 (unaligned: 0x420, alignment: 0x10)
    class RC_UE4SS_SDK_API ACandles : public WSDK::AStaticMeshActor
    {
    public:
        // Properties.
        bool bStartLit{}; // 0x258
        bool bGIOnlyLight{}; // 0x259
        bool bSimulatePhysics{}; // 0x25A
        bool bStartAsleep{}; // 0x25B
        bool bDestructible{}; // 0x25C
        uint8 padding_1[0x3]{}; // 0x25D
        FLinearColor LightColor{}; // 0x260
        bool bLightTemperature{}; // 0x270
        uint8 padding_2[0x3]{}; // 0x271
        float LightTemperature{}; // 0x274
        bool bCastShadow{}; // 0x278
        bool bCastVolumetricShadow{}; // 0x279
        ELightUnits PointLightUnit{}; // 0x27A
        uint8 padding_3[0x1]{}; // 0x27B
        float PointLightIntensity{}; // 0x27C
        float CustomLightRadius{}; // 0x280
        float SourceRadius_PL{}; // 0x284
        float ShadowResolution_PL{}; // 0x288
        float ContactShadowLength_PL{}; // 0x28C
        float MSRShadowCaster_PL{}; // 0x290
        float VolumetricScattering_PL{}; // 0x294
        float IndirectLighting_PL{}; // 0x298
        float MinDistance_PL{}; // 0x29C
        float MaxDrawDistance_PL{}; // 0x2A0
        bool bCustomLightPosition{}; // 0x2A4
        uint8 padding_4[0x3]{}; // 0x2A5
        FVector CustomLightPosition{}; // 0x2A8
        bool bCustomLightRotation{}; // 0x2B4
        uint8 padding_5[0x3]{}; // 0x2B5
        FRotator CustomLightRotation{}; // 0x2B8
        bool bUseLightTexture{}; // 0x2C4
        uint8 padding_6[0x3]{}; // 0x2C5
        UTexture* LightTexture{}; // 0x2C8
        TArray<FWCullingPlane> CullingPlanes{}; // 0x2D0
        bool bSpotlight{}; // 0x2E0
        bool bSpotlightVolumetricShadow{}; // 0x2E1
        ELightUnits SpotlightUnit{}; // 0x2E2
        uint8 padding_7[0x1]{}; // 0x2E3
        float SpotlightIntensity{}; // 0x2E4
        float AttenuationRadius_SL{}; // 0x2E8
        float SourceRadius_SL{}; // 0x2EC
        float ShadowResolution_SL{}; // 0x2F0
        float ShadowBias_SL{}; // 0x2F4
        float ShadowSlopeBias_SL{}; // 0x2F8
        float InnerConeAngle{}; // 0x2FC
        float OuterConeAngle{}; // 0x300
        float ContactShadowLength_SL{}; // 0x304
        float MSRShadowCaster_SL{}; // 0x308
        float VolumetricScattering_SL{}; // 0x30C
        float IndirectLighting_SL{}; // 0x310
        float MaxDrawDistance_SL{}; // 0x314
        FVector SpotlightLocation{}; // 0x318
        FRotator SpotlightRotation{}; // 0x324
        TArray<FWCullingPlane> SpotlightCullingPlanes{}; // 0x330
        float WaveSpeed1{}; // 0x340
        float WaveSpeed2{}; // 0x344
        float MinIntensity{}; // 0x348
        float IntensityNoiseSpeed{}; // 0x34C
        float IntensityNoiseFactor{}; // 0x350
        bool bDayNightModulate{}; // 0x354
        uint8 padding_8[0x3]{}; // 0x355
        float DayIntensityMod{}; // 0x358
        FLinearColor DayColorMod{}; // 0x35C
        float NightIntensityMod{}; // 0x36C
        FLinearColor NightColorMod{}; // 0x370
        UStaticMeshComponent* CandleMeshComp{}; // 0x380
        UPointLightComponent* PointLightComp{}; // 0x388
        USpotLightComponent* SpotLightComp{}; // 0x390
        UAnimatedLightComponent* AnimatedLightComp{}; // 0x398
        UDayNightLocalLightControllerComponent* LightControllerComp{}; // 0x3A0
        UObjectStateInfo* CandleObjectState{}; // 0x3A8
        TArray<UStaticMeshComponent*> CandleList{}; // 0x3B0
        TArray<UMaterialBillboardComponent*> FlameMatList{}; // 0x3C0
        bool bMovable{}; // 0x3D0
        uint8 padding_9[0x7]{}; // 0x3D1
        UMaterialInstance* NoGlowMaterial{}; // 0x3D8
        FTransform DPC_InitialTransform{}; // 0x3E0
        ELightUnits PreviousPLUnit{}; // 0x410
        ELightUnits PreviousSLUnit{}; // 0x411
        uint8 padding_10[0xE]{}; // 0x412

        // Functions.
        void SetUpLights(UPointLightComponent* curPL, USpotLightComponent* curSL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Candles:SetUpLights", 16)
            UE_COPY_PROPERTY_CUSTOM(curPL, UPointLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(curSL, USpotLightComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Candles:ResetLightColor", 0)
            UE_CALL_FUNCTION()
        }
        void CrossLightTickRange(bool bin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Candles:CrossLightTickRange", 1)
            UE_COPY_PROPERTY_CUSTOM(bin, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeLightColor(FLinearColor i_Color, float i_temperature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Candles:ChangeLightColor", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(i_temperature, float, 0x10)
            UE_CALL_FUNCTION()
        }
        bool CandleSetup(UObjectStateComponent* i_ObjectStateComp, uint8 i_CandleType, UAnimatedLightComponent* i_AnimatedLight, UPointLightComponent* i_PL, USpotLightComponent* i_SL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Candles:CandleSetup", 41)
            UE_COPY_PROPERTY_CUSTOM(i_ObjectStateComp, UObjectStateComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_CandleType, uint8, 0x8)
            UE_COPY_PROPERTY_CUSTOM(i_AnimatedLight, UAnimatedLightComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(i_PL, UPointLightComponent*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(i_SL, USpotLightComponent*, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
