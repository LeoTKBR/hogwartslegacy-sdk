#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_FastTravelButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3D8 (unaligned: 0x3D1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FastTravelButton_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnTextButtonDeselected{}; // 0x330
        UWidgetAnimation* OnTextButtonSelected{}; // 0x338
        UWidgetAnimation* OnTextButtonHovered{}; // 0x340
        UPhoenixImage* fastTravelIcon{}; // 0x348
        UBorder* textBorder{}; // 0x350
        UButton* TheButton{}; // 0x358
        UPhoenixTextBlock* TheText{}; // 0x360
        FMulticastScriptDelegate FastTravelButtonClicked{}; // 0x368
        FMulticastScriptDelegate FastTravelButtonHovered{}; // 0x378
        FMulticastScriptDelegate FastTravelButtonUnhovered{}; // 0x388
        FString ButtonText{}; // 0x398
        bool IsButtonSelected{}; // 0x3A8
        uint8 padding_1[0x7]{}; // 0x3A9
        FMulticastScriptDelegate ExpandComplete{}; // 0x3B0
        FMulticastScriptDelegate CollapseComplete{}; // 0x3C0
        bool IsLocked{}; // 0x3D0

        // Functions.
        void SetUnlocked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:Set Unlocked", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void HandleUnhovered(UUI_BP_FastTravelButton_C* Button, bool JustChangeHighjlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:HandleUnhovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighjlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(UUI_BP_FastTravelButton_C* Button, bool JustChangeHighlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:HandleHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Hovered(bool CurrentlyHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:Hovered", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentlyHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExpandAnimationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:ExpandAnimationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void CollapseAnimationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:CollapseAnimationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FastTravelButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:ExecuteUbergraph_UI_BP_FastTravelButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CollapseComplete__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:CollapseComplete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExpandComplete__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:ExpandComplete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FastTravelButtonUnhovered__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:FastTravelButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FastTravelButtonHovered__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:FastTravelButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FastTravelButtonClicked__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelButton.UI_BP_FastTravelButton_C:FastTravelButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
