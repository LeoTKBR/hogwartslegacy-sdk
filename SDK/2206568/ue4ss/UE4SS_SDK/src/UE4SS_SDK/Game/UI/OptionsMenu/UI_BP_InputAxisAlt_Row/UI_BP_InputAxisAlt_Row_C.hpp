#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisKeyMapping.hpp>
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
    class UUI_BP_InputAxisAlt_Row_C;
    class UUI_BP_InputAxis_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InputAxisAlt_Row_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnInputAxisSelected{}; // 0x330
        UWidgetAnimation* OnInputAxisHovered{}; // 0x338
        UPhoenixTextBlock* ActionNameBox{}; // 0x340
        UUI_BP_InputAxis_C* AlternativeInput{}; // 0x348
        UPhoenixImage* NoBindingIcon{}; // 0x350
        UUI_BP_InputAxis_C* PrimaryInput{}; // 0x358
        FInputAxisKeyMapping Primary{}; // 0x360
        FInputAxisKeyMapping FakeLockedPrimary{}; // 0x398
        FInputAxisKeyMapping Alternative{}; // 0x3D0
        FName AxisName{}; // 0x408
        bool IsBiDirectionalAxis{}; // 0x410
        bool IsPositiveAxis{}; // 0x411
        uint8 padding_1[0x6]{}; // 0x412
        FMulticastScriptDelegate InputClicked{}; // 0x418
        FName GroupName{}; // 0x428
        TArray<FKey> ForbiddenKeys{}; // 0x430
        FString TitleTextKey{}; // 0x440
        FSlateColor DefaultTitleColor{}; // 0x450
        FSlateColor NoBindingTitleColor{}; // 0x478
        FMulticastScriptDelegate InputHovered{}; // 0x4A0
        FMulticastScriptDelegate InputUnhovered{}; // 0x4B0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateConflictState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:UpdateConflictState", 0)
            UE_CALL_FUNCTION()
        }
        void RebuildRow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:Rebuild Row", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTelemetry(bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:UpdateTelemetry", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleUnhovered(bool IsPrimary, UUI_BP_InputAxis_C* InputAxis)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:HandleUnhovered", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, UUI_BP_InputAxis_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(bool IsPrimary, UUI_BP_InputAxis_C* InputAxis)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:HandleHovered", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, UUI_BP_InputAxis_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleClicked(bool IsPrimary, UUI_BP_InputAxis_C* InputAxis)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:HandleClicked", 16)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, UUI_BP_InputAxis_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetRebindingFlair(bool IsRebinding)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:SetRebindingFlair", 1)
            UE_COPY_PROPERTY_CUSTOM(IsRebinding, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_InputAxisAlt_Row(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:ExecuteUbergraph_UI_BP_InputAxisAlt_Row", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputUnhovered__DelegateSignature(UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:InputUnhovered__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputAxisAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void InputHovered__DelegateSignature(UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:InputHovered__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputAxisAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void InputClicked__DelegateSignature(UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_InputAxisAlt_Row.UI_BP_InputAxisAlt_Row_C:InputClicked__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputAxisAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
