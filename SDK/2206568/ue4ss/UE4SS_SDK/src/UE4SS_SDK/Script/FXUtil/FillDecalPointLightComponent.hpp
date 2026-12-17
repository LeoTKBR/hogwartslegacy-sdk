#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FadeToDecalPointLightComponent.hpp>

namespace WSDK
{
    // Super Size: 0x590
    // Size: 0x5A0 (unaligned: 0x5A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFillDecalPointLightComponent : public WSDK::UFadeToDecalPointLightComponent
    {
    public:
        // Properties.
        float IntensityMultiplier{}; // 0x590
        float InnerCutoutRadius{}; // 0x594
        float OuterCutoutRadius{}; // 0x598
        float FullRadius{}; // 0x59C

        // Functions.
        void SetRadii(float NewInnerCutoutRadius, float NewOuterCutoutRadius, float NewFullRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FillDecalPointLightComponent:SetRadii", 12)
            UE_COPY_PROPERTY_CUSTOM(NewInnerCutoutRadius, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewOuterCutoutRadius, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NewFullRadius, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetOuterCutoutRadius(float NewOuterCutoutRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FillDecalPointLightComponent:SetOuterCutoutRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NewOuterCutoutRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIntensityMultiplier(float NewIntensityMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FillDecalPointLightComponent:SetIntensityMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensityMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInnerCutoutRadius(float NewInnerCutoutRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FillDecalPointLightComponent:SetInnerCutoutRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NewInnerCutoutRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFullRadius(float NewFullRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FillDecalPointLightComponent:SetFullRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFullRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
