#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/DecalPointLightComponentBase.hpp>
#include <UE4SS_SDK/Script/FXUtil/DecalPointLightInfo.hpp>

namespace WSDK
{
    // Super Size: 0x590
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UDecalPointLightComponent : public WSDK::UDecalPointLightComponentBase
    {
    public:
        // Properties.
        FDecalPointLightInfo Info{}; // 0x588

        // Functions.
        void SetDecalPointLightInfo(FDecalPointLightInfo NewInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.DecalPointLightComponent:SetDecalPointLightInfo", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELightUnits, NewInfo.IntensityUnits, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInfo.Intensity, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FColor, NewInfo.LightColor, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInfo.Temperature, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInfo.AttenuationRadius, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInfo.LightFalloffExponent, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInfo.MinDistance, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInfo.MaxDrawDistance, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInfo.MaxDistanceFadeRange, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewInfo.bUseTemperature, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewInfo.bUseInverseSquaredFalloff, 0x0, 0x25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewInfo.bVisible, 0x0, 0x26)
            UE_CALL_FUNCTION()
        }
    };


}
