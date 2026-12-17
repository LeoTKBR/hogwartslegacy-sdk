#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputActionKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_InputActionAlt_Row_C;
    class UUI_BP_InputAction_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x478 (unaligned: 0x478, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InputActionAlt_Row_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnInputActionSelected{}; // 0x330
        UWidgetAnimation* OnInputActionHovered{}; // 0x338
        UPhoenixTextBlock* ActionNameBox{}; // 0x340
        UUI_BP_InputAction_C* AlternativeInput{}; // 0x348
        UPhoenixImage* NoBindingIcon{}; // 0x350
        UUI_BP_InputAction_C* PrimaryInput{}; // 0x358
        FName GroupName{}; // 0x360
        FName ActionName{}; // 0x368
        FInputActionKeyMapping Primary{}; // 0x370
        FInputActionKeyMapping Alternative{}; // 0x3A8
        FMulticastScriptDelegate InputClicked{}; // 0x3E0
        TArray<FKey> ForbiddenKeys{}; // 0x3F0
        FSlateColor DefaultTitleColor{}; // 0x400
        FSlateColor NoBindingTitleColor{}; // 0x428
        FMulticastScriptDelegate InputHovered{}; // 0x450
        FMulticastScriptDelegate InputUnhovered{}; // 0x460
        UUI_BP_InputAction_C* LastHoveredInputAction{}; // 0x470

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateConflictState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:UpdateConflictState", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTelemetry(bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:UpdateTelemetry", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleUnhovered(bool IsPrimary, UUI_BP_InputAction_C* InputAction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:HandleUnhovered", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAction, UUI_BP_InputAction_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(bool IsPrimary, UUI_BP_InputAction_C* InputAction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:HandleHovered", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAction, UUI_BP_InputAction_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleClicked(bool IsPrimary, UUI_BP_InputAction_C* InputAction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:HandleClicked", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAction, UUI_BP_InputAction_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetActionNameDefault()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:SetActionNameDefault", 0)
            UE_CALL_FUNCTION()
        }
        void SetActionNameHighlight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:SetActionNameHighlight", 0)
            UE_CALL_FUNCTION()
        }
        void SetRebindingFlair(bool IsRebinding)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:SetRebindingFlair", 1)
            UE_COPY_PROPERTY_CUSTOM(IsRebinding, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_InputActionAlt_Row(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:ExecuteUbergraph_UI_BP_InputActionAlt_Row", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputUnhovered__DelegateSignature(UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:InputUnhovered__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputActionAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void InputHovered__DelegateSignature(UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:InputHovered__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputActionAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void InputClicked__DelegateSignature(UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputActionAlt_Row.UI_BP_InputActionAlt_Row_C:InputClicked__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputActionAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
