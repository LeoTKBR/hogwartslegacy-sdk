#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSurfaceStormType.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherActionContext.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDefinitionName.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherEnvironmentalGlobalsExtras.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherOverrideStack.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherOverrideStackEntry.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceOrigin.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersInstant.hpp>
#include <UE4SS_SDK/Script/Weather/WorldWeatherDecalTrackers.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UGlobalLightingBlendable;
    class UGlobalLightingBlendableWeatherClouds;
    class UGlobalLightingBlendableWeatherFog;
    class ULiveWeatherSequenceInfo;
    class UObject;
    class USceneComponent;
    class UWeatherMasterComponent;
    class UWeatherSequencePendingLoad;
    class UWeatherStorm;
    class UWorldWeatherDecalDefinitions;

    // Super Size: 0xD0
    // Size: 0xC88 (unaligned: 0xC88, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherMasterComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        ULiveWeatherSequenceInfo* CurrentWeatherSequence{}; // 0xD8
        FWeatherActionContext ActionContext{}; // 0xE0
        FWeatherEnvironmentalGlobalsExtras EnvironmentalGlobalsExtras{}; // 0x9C0
        UWeatherStorm* CurrentStorm{}; // 0xA50
        UWeatherStorm* TransitionStorm{}; // 0xA58
        FWeatherDefinitionName DefaultWeather{}; // 0xA60
        FWeatherSequenceOrigin OverrideWeather{}; // 0xA70
        FWeatherSequenceOrigin ConsoleWeather{}; // 0xA90
        UWorldWeatherDecalDefinitions* WorldDecals{}; // 0xAB0
        FWorldWeatherDecalTrackers WorldDecalTrackers{}; // 0xAB8
        float CloudsBlendablePriority{}; // 0xB08
        uint8 padding_2[0x4]{}; // 0xB0C
        FBlendDomain FogBlendDomain{}; // 0xB10
        float FogBlendablePriority{}; // 0xB48
        uint8 padding_3[0x4]{}; // 0xB4C
        UGlobalLightingBlendable* OverrideOvercastBlendable{}; // 0xB50
        FBlendDomain OvercastBlendDomain{}; // 0xB58
        float OvercastBlendablePriority{}; // 0xB90
        bool bDisableCloudsBlendable{}; // 0xB94
        bool bDisableFogBlendable{}; // 0xB95
        bool bDisableOvercastBlendable{}; // 0xB96
        uint8 padding_4[0x1]{}; // 0xB97
        FWeatherOverrideStack WeatherOverrideStack{}; // 0xB98
        FName CurrentLocalSequence{}; // 0xBA8
        USceneComponent* FXRoot{}; // 0xBB0
        UGlobalLightingBlendableWeatherFog* FogBlendable{}; // 0xBB8
        UGlobalLightingBlendableWeatherClouds* CloudsBlendable{}; // 0xBC0
        TArray<UWeatherSequencePendingLoad*> PendingLoadQueue{}; // 0xBC8
        uint32 CurrentPlayingID{}; // 0xBD8
        uint8 padding_5[0x4]{}; // 0xBDC
        TMap<uint32, UWeatherSequencePendingLoad*> RestoreWeather{}; // 0xBE0
        TMap<TWeakObjectPtr<AActor>, float> ExtraWeatherSwaps{}; // 0xC30
        bool bWeatherIsRunning{}; // 0xC80
        ESeasonEnum CurrentSeason{}; // 0xC81
        uint8 padding_6[0x6]{}; // 0xC82

        // Functions.
        static void WeatherFXRemoveFromExtraSwaps(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:WeatherFXRemoveFromExtraSwaps", 8)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void WeatherFXIsInExtraSwaps(AActor* Actor, bool& bIsInList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:WeatherFXIsInExtraSwaps", 9)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsInList, bool, 0x8)
        }
        static void WeatherFXAddToExtraSwaps(AActor* Actor, float OverrideSwapDistanceMeters, bool bAlwaysSwap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:WeatherFXAddToExtraSwaps", 13)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideSwapDistanceMeters, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysSwap, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetOverrideWeather(UObject* WorldContextObject, FName NewOverrideWeather, bool bInstantChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:SetOverrideWeather", 17)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewOverrideWeather, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInstantChange, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDefaultWeather(UObject* WorldContextObject, FName NewDefaultWeather)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:SetDefaultWeather", 16)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewDefaultWeather, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PushWeatherOverride(UObject* WorldContextObject, FWeatherOverrideStackEntry& Entry, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:PushWeatherOverride", 49)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Entry, FWeatherOverrideStackEntry, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x30)
        }
        static void PopWeatherOverride(UObject* WorldContextObject, UObject* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:PopWeatherOverride", 16)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void NextSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:NextSequence", 0)
            UE_CALL_FUNCTION()
        }
        static void IsSnowing(UObject* WorldContextObject, bool& bIsSnowStorm, EWeatherSurfaceStormType& SnowStormType, float& SnowIntensity, float& SnowCoverage, bool bMaskWithIndoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:IsSnowing", 21)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bMaskWithIndoors, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSnowStorm, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SnowStormType, EWeatherSurfaceStormType, 0x9)
            UE_COPY_OUT_PROPERTY_CUSTOM(SnowIntensity, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(SnowCoverage, float, 0x10)
        }
        static void IsRaining(UObject* WorldContextObject, bool& bIsRainStorm, EWeatherSurfaceStormType& RainStormType, float& RainIntensity, float& RainCoverage, bool bMaskWithIndoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:IsRaining", 21)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bMaskWithIndoors, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsRainStorm, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RainStormType, EWeatherSurfaceStormType, 0x9)
            UE_COPY_OUT_PROPERTY_CUSTOM(RainIntensity, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(RainCoverage, float, 0x10)
        }
        static void GetWeatherWind(UObject* WorldContextObject, FWindParametersInstant& WindParameters, bool& bHaveWeather)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetWeatherWind", 25)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindParameters, FWindParametersInstant, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHaveWeather, bool, 0x18)
        }
        static void GetWeatherMaster(UObject* WorldContextObject, UWeatherMasterComponent*& WeatherMaster)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetWeatherMaster", 16)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WeatherMaster, UWeatherMasterComponent*, 0x8)
        }
        static void GetWeatherFXRoot(UObject* WorldContextObject, USceneComponent*& FXRootComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetWeatherFXRoot", 16)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXRootComponent, USceneComponent*, 0x8)
        }
        static void GetValidWeatherPresets(UObject* WorldContextObject, TArray<FName>& WeatherPresets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetValidWeatherPresets", 24)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WeatherPresets, TArray<FName>, 0x8)
        }
        static void GetOverrideWeather(UObject* WorldContextObject, FName& CurrentOverrideWeather)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetOverrideWeather", 16)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentOverrideWeather, FName, 0x8)
        }
        static void GetOvercast(UObject* WorldContextObject, float& Overcast)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetOvercast", 12)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Overcast, float, 0x8)
        }
        static void GetDefaultWeather(UObject* WorldContextObject, FName& CurrentDefaultWeather)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetDefaultWeather", 16)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentDefaultWeather, FName, 0x8)
        }
        static void GetCurrentWeather(UObject* WorldContextObject, FName& TheCurrentWeather)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMasterComponent:GetCurrentWeather", 16)
            UE_SET_STATIC_SELF("/Script/Weather.Default__WeatherMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TheCurrentWeather, FName, 0x8)
        }
    };


}
