#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/ESwitchableStarrySkyMode.hpp>
#include <UE4SS_SDK/Script/DayNight/NiagaraStarrySkyComponent.hpp>
#include <UE4SS_SDK/Script/DayNight/StarrySkyHighlightParameters.hpp>
#include <UE4SS_SDK/Script/DayNight/StarrySkyHighlights.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UObject;
    class UStarCatalog;

    // Super Size: 0xF0
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraStarrySkySwitchableHighlightComponent : public WSDK::UNiagaraStarrySkyComponent
    {
    public:
        // Properties.
        UStarCatalog* StarCatalog{}; // 0xF0
        FStarrySkyHighlights CurrentHighlights{}; // 0xF8
        float HighlightModulate{}; // 0x118
        FStarrySkyHighlightParameters CurrentHighlightParameters{}; // 0x11C
        uint8 padding_1[0x4]{}; // 0x134
        UNiagaraSystem* HighlightStarrySkySystem{}; // 0x138
        bool bUseCameraAsOriginForHighlighting{}; // 0x140
        ESwitchableStarrySkyMode CurrentMode{}; // 0x141
        bool bHighlightForDefocus{}; // 0x142
        uint8 padding_2[0x5]{}; // 0x143

        // Functions.
        static void SupportedHighlightConstellations(int32& Constellations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SupportedHighlightConstellations", 4)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__NiagaraStarrySkySwitchableHighlightComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Constellations, int32, 0x0)
        }
        static bool StarrySkyStartHighlightings(UObject* WorldContextObject, TArray<FName> HighlightConstellationNames, FName HighlightStarName, float InitialModulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:StarrySkyStartHighlightings", 37)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__NiagaraStarrySkySwitchableHighlightComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HighlightConstellationNames, TArray<FName>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HighlightStarName, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InitialModulate, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool StarrySkyStartHighlighting(UObject* WorldContextObject, FName HighlightConstellationName, FName HighlightStarName, float InitialModulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:StarrySkyStartHighlighting", 29)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__NiagaraStarrySkySwitchableHighlightComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HighlightConstellationName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HighlightStarName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InitialModulate, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool StarrySkySetHighlightParameters(UObject* WorldContextObject, FStarrySkyHighlightParameters Parameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:StarrySkySetHighlightParameters", 33)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__NiagaraStarrySkySwitchableHighlightComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.HighlightIntensity, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.HighlightMagnitudeEmphasis, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.HighlightDesaturate, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.HighlightUseSurge, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.HighlightSurgeSpeed, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.HighlightStarOnlyFactor, 0x8, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool StarrySkySetHighlightModulate(UObject* WorldContextObject, float Modulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:StarrySkySetHighlightModulate", 13)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__NiagaraStarrySkySwitchableHighlightComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Modulate, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool StarrySkyEndHighlighting(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:StarrySkyEndHighlighting", 9)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__NiagaraStarrySkySwitchableHighlightComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetMode(ESwitchableStarrySkyMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SetMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, ESwitchableStarrySkyMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlightSystem(UNiagaraSystem* NiagaraSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SetHighlightSystem", 8)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlightStar(FName StarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SetHighlightStar", 8)
            UE_COPY_PROPERTY_CUSTOM(StarName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlights(TArray<FName> ConstellationNames, FName StarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SetHighlights", 24)
            UE_COPY_PROPERTY_CUSTOM(ConstellationNames, TArray<FName>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StarName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetHighlightConstellations(TArray<FName> ConstellationNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SetHighlightConstellations", 16)
            UE_COPY_PROPERTY_CUSTOM(ConstellationNames, TArray<FName>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlightConstellation(FName ConstellationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SetHighlightConstellation", 8)
            UE_COPY_PROPERTY_CUSTOM(ConstellationName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlight(FName ConstellationName, FName StarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:SetHighlight", 16)
            UE_COPY_PROPERTY_CUSTOM(ConstellationName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StarName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadHighlightSystem(TSoftObjectPtr<UNiagaraSystem> NiagaraSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:LoadHighlightSystem", 40)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, TSoftObjectPtr<UNiagaraSystem>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsHighlightLoadedSystem(TSoftObjectPtr<UNiagaraSystem> NiagaraSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:IsHighlightLoadedSystem", 41)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, TSoftObjectPtr<UNiagaraSystem>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void GetMode(ESwitchableStarrySkyMode& Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:GetMode", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Mode, ESwitchableStarrySkyMode, 0x0)
        }
        void ClearHighlights()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:ClearHighlights", 0)
            UE_CALL_FUNCTION()
        }
        void ClearHighlightConstellations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkySwitchableHighlightComponent:ClearHighlightConstellations", 0)
            UE_CALL_FUNCTION()
        }
    };


}
