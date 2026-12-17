#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/NiagaraStarrySkyComponent.hpp>
#include <UE4SS_SDK/Script/DayNight/StarrySkyHighlightParameters.hpp>
#include <UE4SS_SDK/Script/DayNight/StarrySkyHighlights.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStarCatalog;

    // Super Size: 0xF0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraStarrySkyHighlightComponent : public WSDK::UNiagaraStarrySkyComponent
    {
    public:
        // Properties.
        UStarCatalog* StarCatalog{}; // 0xF0
        FStarrySkyHighlights Highlights{}; // 0xF8
        float HighlightModulate{}; // 0x118
        FStarrySkyHighlightParameters HighlightParameters{}; // 0x11C
        uint8 padding_1[0x4]{}; // 0x134

        // Functions.
        static void SupportedHighlightConstellations(int32& Constellations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:SupportedHighlightConstellations", 4)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__NiagaraStarrySkyHighlightComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Constellations, int32, 0x0)
        }
        void SetHighlightStar(FName StarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:SetHighlightStar", 8)
            UE_COPY_PROPERTY_CUSTOM(StarName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlights(TArray<FName> ConstellationNames, FName StarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:SetHighlights", 24)
            UE_COPY_PROPERTY_CUSTOM(ConstellationNames, TArray<FName>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StarName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetHighlightConstellations(TArray<FName> ConstellationNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:SetHighlightConstellations", 16)
            UE_COPY_PROPERTY_CUSTOM(ConstellationNames, TArray<FName>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlightConstellation(FName ConstellationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:SetHighlightConstellation", 8)
            UE_COPY_PROPERTY_CUSTOM(ConstellationName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlight(FName ConstellationName, FName StarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:SetHighlight", 16)
            UE_COPY_PROPERTY_CUSTOM(ConstellationName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StarName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearHighlights()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:ClearHighlights", 0)
            UE_CALL_FUNCTION()
        }
        void ClearHighlightConstellations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyHighlightComponent:ClearHighlightConstellations", 0)
            UE_CALL_FUNCTION()
        }
    };


}
