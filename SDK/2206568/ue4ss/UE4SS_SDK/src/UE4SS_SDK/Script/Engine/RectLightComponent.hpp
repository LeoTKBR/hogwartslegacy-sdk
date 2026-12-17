#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LocalLightComponent.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x3C0
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x10)
    class RC_UE4SS_SDK_API URectLightComponent : public WSDK::ULocalLightComponent
    {
    public:
        // Properties.
        float SourceWidth{}; // 0x3C0
        float SourceHeight{}; // 0x3C4
        float BarnDoorAngle{}; // 0x3C8
        float BarnDoorLength{}; // 0x3CC
        UTexture* SourceTexture{}; // 0x3D0
        uint8 padding_1[0x8]{}; // 0x3D8

        // Functions.
        void SetSourceWidth(float bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RectLightComponent:SetSourceWidth", 4)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSourceTexture(UTexture* bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RectLightComponent:SetSourceTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSourceHeight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RectLightComponent:SetSourceHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBarnDoorLength(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RectLightComponent:SetBarnDoorLength", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBarnDoorAngle(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RectLightComponent:SetBarnDoorAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
