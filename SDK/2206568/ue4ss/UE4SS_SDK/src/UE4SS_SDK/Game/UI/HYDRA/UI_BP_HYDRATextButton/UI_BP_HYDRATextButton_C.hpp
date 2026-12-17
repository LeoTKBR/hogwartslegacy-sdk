#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixImage;
    class UPhoenixRichTextBlock;
    class UUI_BP_HYDRATextButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HYDRATextButton_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnHover{}; // 0x330
        UPhoenixImage* BackGorund{}; // 0x338
        UImage* FlareBack{}; // 0x340
        UButton* TheButton{}; // 0x348
        UPhoenixRichTextBlock* TheText{}; // 0x350
        FMulticastScriptDelegate HYDRATextButtonClicked{}; // 0x358
        FMulticastScriptDelegate HYDRATextButtonHovered{}; // 0x368
        FMulticastScriptDelegate HYDRATextButtonUnhovered{}; // 0x378
        FString ButtonText{}; // 0x388

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void Hovered(bool CurrentlyHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:Hovered", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentlyHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HYDRATextButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:ExecuteUbergraph_UI_BP_HYDRATextButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void HYDRATextButtonUnhovered__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:HYDRATextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HYDRATextButtonHovered__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:HYDRATextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HYDRATextButtonClicked__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_HYDRATextButton.UI_BP_HYDRATextButton_C:HYDRATextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
