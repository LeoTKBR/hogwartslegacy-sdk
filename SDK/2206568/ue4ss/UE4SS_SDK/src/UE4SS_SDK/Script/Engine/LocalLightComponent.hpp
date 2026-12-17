#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <UE4SS_SDK/Script/Engine/LightComponent.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassPointLightSettings.hpp>
#include <UE4SS_SDK/Script/Engine/WCullingPlane.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULightClippingProvider;

    // Super Size: 0x390
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULocalLightComponent : public WSDK::ULightComponent
    {
    public:
        // Properties.
        ELightUnits IntensityUnits{}; // 0x388
        uint8 padding_1[0x3]{}; // 0x389
        float Radius{}; // 0x38C
        float AttenuationRadius{}; // 0x390
        FLightmassPointLightSettings LightmassSettings{}; // 0x394
        ULightClippingProvider* LightClippingProvider{}; // 0x3A0
        TArray<FWCullingPlane> WCullingPlanes{}; // 0x3A8
        float wNearShadowClippingDistance{}; // 0x3B8
        uint8 padding_2[0x4]{}; // 0x3BC

        // Functions.
        void SetIntensityUnits(ELightUnits NewIntensityUnits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LocalLightComponent:SetIntensityUnits", 1)
            UE_COPY_PROPERTY_CUSTOM(NewIntensityUnits, ELightUnits, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttenuationRadius(float NewRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LocalLightComponent:SetAttenuationRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NewRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        static float GetUnitsConversionFactor(ELightUnits SrcUnits, ELightUnits TargetUnits, float CosHalfConeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LocalLightComponent:GetUnitsConversionFactor", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__LocalLightComponent")
            UE_COPY_PROPERTY_CUSTOM(SrcUnits, ELightUnits, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetUnits, ELightUnits, 0x1)
            UE_COPY_PROPERTY_CUSTOM(CosHalfConeAngle, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
