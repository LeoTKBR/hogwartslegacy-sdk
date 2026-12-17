#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/DecalPointLightComponentBase.hpp>

namespace WSDK
{
    // Super Size: 0x590
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API UFadeToDecalPointLightComponent : public WSDK::UDecalPointLightComponentBase
    {
    public:
        // Properties.
        bool bUseLightVisibility{}; // 0x588
        bool bLightParametersCanChange{}; // 0x589
        uint8 padding_1[0x6]{}; // 0x58A

        // Functions.
        void SetUseLightVisibility(bool bNewUseLightVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FadeToDecalPointLightComponent:SetUseLightVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewUseLightVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightParametersCanChange(bool bNewLightParametersCanChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FadeToDecalPointLightComponent:SetLightParametersCanChange", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewLightParametersCanChange, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
