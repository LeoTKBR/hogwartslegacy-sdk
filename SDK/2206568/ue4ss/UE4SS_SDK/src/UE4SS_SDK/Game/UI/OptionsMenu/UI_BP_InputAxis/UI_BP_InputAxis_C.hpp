#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixRichTextBlock;
    class UUI_BP_InputAxis_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x410 (unaligned: 0x410, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InputAxis_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnInputAxisSelected{}; // 0x330
        UWidgetAnimation* OnInputAxisHovered{}; // 0x338
        UImage* buttonBack{}; // 0x340
        UImage* goldleafBorder{}; // 0x348
        UImage* highlight{}; // 0x350
        UPhoenixRichTextBlock* KBTextBlock{}; // 0x358
        UButton* KeyboardButton{}; // 0x360
        UImage* LockedIcon{}; // 0x368
        FString DisplayActionName{}; // 0x370
        FInputAxisKeyMapping KeyboardKey{}; // 0x380
        FMulticastScriptDelegate KeyboardButtonClicked{}; // 0x3B8
        FString RealActionName{}; // 0x3C8
        FName AxisName{}; // 0x3D8
        bool IsPrimary{}; // 0x3E0
        uint8 padding_1[0x3]{}; // 0x3E1
        FName GroupName{}; // 0x3E4
        bool IsLocked{}; // 0x3EC
        uint8 padding_2[0x3]{}; // 0x3ED
        FMulticastScriptDelegate KeyboardButtonHovered{}; // 0x3F0
        FMulticastScriptDelegate KeyboardButtonUnhovered{}; // 0x400

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetRebindingFlair(bool IsRebinding)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:SetRebindingFlair", 1)
            UE_COPY_PROPERTY_CUSTOM(IsRebinding, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetKeyboardKey(FInputAxisKeyMapping Key, bool IsPrimary, bool IsLocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:SetKeyboardKey", 58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.AxisName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Key.Scale, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Key.Key, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.GroupName, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Key.SortIndex, 0x0, 0x30)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(IsLocked, bool, 0x39)
            UE_CALL_FUNCTION()
        }
        void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_InputAxis(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:ExecuteUbergraph_UI_BP_InputAxis", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void KeyboardButtonUnhovered__DelegateSignature(bool IsPrimary, UUI_BP_InputAxis_C* InputAxis)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:KeyboardButtonUnhovered__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, UUI_BP_InputAxis_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void KeyboardButtonHovered__DelegateSignature(bool IsPrimary, UUI_BP_InputAxis_C* InputAxis)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:KeyboardButtonHovered__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, UUI_BP_InputAxis_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void KeyboardButtonClicked__DelegateSignature(bool IsPrimary, UUI_BP_InputAxis_C* InputAxis)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxis.UI_BP_InputAxis_C:KeyboardButtonClicked__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, UUI_BP_InputAxis_C*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
