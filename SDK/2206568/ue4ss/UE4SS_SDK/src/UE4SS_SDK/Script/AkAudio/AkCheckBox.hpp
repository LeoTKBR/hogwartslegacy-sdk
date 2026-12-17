#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkBoolPropertyToControl.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkWwiseItemToControl.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/SlateCore/CheckBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/ECheckBoxState.hpp>
#include <UE4SS_SDK/Script/SlateCore/EHorizontalAlignment.hpp>
#include <UE4SS_SDK/Script/UMG/ContentWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x120
    // Size: 0xAD0 (unaligned: 0xAD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkCheckBox : public WSDK::UContentWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x340]{}; // 0x120
        ECheckBoxState CheckedState{}; // 0x460
        uint8 padding_2[0x3]{}; // 0x461
        FScriptDelegate CheckedStateDelegate{}; // 0x464
        uint8 padding_3[0x4]{}; // 0x474
        FCheckBoxStyle WidgetStyle{}; // 0x478
        TEnumAsByte<EHorizontalAlignment> HorizontalAlignment{}; // 0x9F8
        bool IsFocusable{}; // 0x9F9
        uint8 padding_4[0x6]{}; // 0x9FA
        FAkBoolPropertyToControl ThePropertyToControl{}; // 0xA00
        FAkWwiseItemToControl ItemToControl{}; // 0xA10
        FMulticastScriptDelegate AkOnCheckStateChanged{}; // 0xA50
        FMulticastScriptDelegate OnItemDropped{}; // 0xA60
        FMulticastScriptDelegate OnPropertyDropped{}; // 0xA70
        uint8 padding_5[0x50]{}; // 0xA80

        // Functions.
        void SetIsChecked(bool InIsChecked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:SetIsChecked", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCheckedState(ECheckBoxState InCheckedState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:SetCheckedState", 1)
            UE_COPY_PROPERTY_CUSTOM(InCheckedState, ECheckBoxState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAkItemId(FGuid& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:SetAkItemId", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemId, FGuid, 0x0)
        }
        void SetAkBoolProperty(FString& ItemProperty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:SetAkBoolProperty", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemProperty, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:IsPressed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsChecked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:IsChecked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ECheckBoxState GetCheckedState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:GetCheckedState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECheckBoxState, 0x0)
        }
        FString GetAkProperty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:GetAkProperty", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FGuid GetAkItemId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkCheckBox:GetAkItemId", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGuid, 0x0)
        }
    };


}
