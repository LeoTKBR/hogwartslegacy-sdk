#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaNavUsageTypes.hpp>

namespace WSDK
{
    class AMercunaNavOctree;

    // Super Size: 0x280
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AMercunaNavModifierVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x280
        uint8 padding_1[0x3]{}; // 0x281
        float CostMultiplier{}; // 0x284
        float CostMultipler{}; // 0x288
        FMercunaNavUsageTypes UsageTypes{}; // 0x28C
        AMercunaNavOctree* NavOctree{}; // 0x290

        // Functions.
        void SetUsageTypes(FMercunaNavUsageTypes& NewUsageTypes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavModifierVolume:SetUsageTypes", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewUsageTypes, FMercunaNavUsageTypes, 0x0)
        }
        void SetSize(FVector size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavModifierVolume:SetSize", 12)
            UE_COPY_VECTOR(size, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLocationAndSize(FVector Location, FVector size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavModifierVolume:SetLocationAndSize", 24)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_VECTOR(size, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetLocation(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavModifierVolume:SetLocation", 12)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavModifierVolume:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCostMultiplier(float NewCostMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavModifierVolume:SetCostMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCostMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddToOctree(AMercunaNavOctree* NavOctree)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavModifierVolume:AddToOctree", 8)
            UE_COPY_PROPERTY_CUSTOM(NavOctree, AMercunaNavOctree*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
