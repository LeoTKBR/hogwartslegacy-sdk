#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingDirectionalLightState.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightLightingParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsLightingParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsPresetParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsWindParameters.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AGlobalLightingMaster;
    class UDirectionalLightComponent;
    class UExponentialHeightFogComponent;
    class UGlobalLightingBlendable;
    class UGlobalLightingDefaults;
    class UObject;
    class UPostProcessComponent;
    class USkyAtmosphereComponent;
    class USkyLightComponent;
    class USkyOnlyComponent;
    class UVolumetricCloudsComponent;

    // Super Size: 0x248
    // Size: 0x1410 (unaligned: 0x1408, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) AGlobalLightingMaster : public WSDK::AActor
    {
    public:
        // Properties.
        UGlobalLightingDefaults* Defaults{}; // 0x248
        TArray<UGlobalLightingBlendable*> OverrideDefaults{}; // 0x250
        FGlobalLightingDirectionalLightState CurrentDirectionalLight{}; // 0x260
        FGlobalLightingDirectionalLightState CurrentSecondaryDirectionalLight{}; // 0x370
        FSkyLightLightingParameters CurrentSkyLight{}; // 0x480
        FSkyAtmosphereParameters CurrentSkyAtmosphere{}; // 0x528
        FExpHeightFogParameters CurrentExpHeightFog{}; // 0x670
        FProbeLightingParameters CurrentProbeLighting{}; // 0x848
        FVolumetricCloudsLightingParameters CurrentCloudsLighting{}; // 0x878
        FVolumetricCloudsPresetParameters CurrentCloudsPreset{}; // 0x8F8
        FVolumetricCloudsWindParameters CurrentCloudsWind{}; // 0xA08
        uint8 padding_1[0x92C]{}; // 0xA44
        float SkyAtmosphereHeightOffsetMeters{}; // 0x1370
        int32 UseExternalLightingComponents{}; // 0x1374
        int32 ControlLightingComponents{}; // 0x1378
        int32 HideExtraLightingComponents{}; // 0x137C
        int32 ControlFeatures{}; // 0x1380
        float SkyLightZOffsetMeters{}; // 0x1384
        float SkyLightMoveThresholdMeters{}; // 0x1388
        float SkyLightUpdateThresholdSeconds{}; // 0x138C
        float SkyLightAge{}; // 0x1390
        float Priority{}; // 0x1394
        bool bBounded{}; // 0x1398
        bool bIsMaster{}; // 0x1399
        uint8 padding_2[0x6]{}; // 0x139A
        UDirectionalLightComponent* DirectionalLightComponent{}; // 0x13A0
        UDirectionalLightComponent* SecondaryDirectionalLightComponent{}; // 0x13A8
        USkyLightComponent* SkyLightComponent{}; // 0x13B0
        UExponentialHeightFogComponent* ExpHeightFogComponent{}; // 0x13B8
        USkyAtmosphereComponent* SkyAtmosphereComponent{}; // 0x13C0
        USkyOnlyComponent* SkyAtmosphereSkyOnlyComponent{}; // 0x13C8
        TWeakObjectPtr<UDirectionalLightComponent> CachedDirectionalLight{}; // 0x13D0
        TWeakObjectPtr<UDirectionalLightComponent> CachedSecondaryDirectionalLight{}; // 0x13D8
        TWeakObjectPtr<USkyLightComponent> CachedSkyLight{}; // 0x13E0
        TWeakObjectPtr<USkyAtmosphereComponent> CachedSkyAtmosphere{}; // 0x13E8
        TWeakObjectPtr<UExponentialHeightFogComponent> CachedExpHeightFog{}; // 0x13F0
        TWeakObjectPtr<UVolumetricCloudsComponent> CachedVolumetricClouds{}; // 0x13F8
        UPostProcessComponent* PostProcessComponent{}; // 0x1400

        // Functions.
        static void SetCinematicDefaults(UObject* WorldContextObject, UGlobalLightingDefaults* CinematicDefaults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingMaster:SetCinematicDefaults", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingMaster")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CinematicDefaults, UGlobalLightingDefaults*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetGlobalLightingMaster(UObject* WorldContextObject, AGlobalLightingMaster*& GlobalLightingMaster)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingMaster:GetGlobalLightingMaster", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingMaster")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GlobalLightingMaster, AGlobalLightingMaster*, 0x8)
        }
        static void GetCinematicDefaults(UObject* WorldContextObject, UGlobalLightingDefaults*& CinematicDefaults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingMaster:GetCinematicDefaults", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingMaster")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CinematicDefaults, UGlobalLightingDefaults*, 0x8)
        }
        static void ClearCinematicDefaults(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingMaster:ClearCinematicDefaults", 8)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingMaster")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void CheckWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingMaster:CheckWorld", 0)
            UE_CALL_FUNCTION()
        }
        void CaptureSkyLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingMaster:CaptureSkyLight", 0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
