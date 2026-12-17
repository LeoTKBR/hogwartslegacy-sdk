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
    class UMaterialInstanceDynamic;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_GenderTextButton_C;
    class UUI_BP_SelectedBox_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3E8 (unaligned: 0x3E4, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GenderTextButton_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnButtonDeselected{}; // 0x330
        UWidgetAnimation* OnButtonSelected{}; // 0x338
        UWidgetAnimation* OnHover{}; // 0x340
        UPhoenixImage* BackGorund{}; // 0x348
        UImage* buttonSmoke{}; // 0x350
        UImage* FlareBack{}; // 0x358
        UImage* Frame{}; // 0x360
        UImage* Glitter{}; // 0x368
        UImage* Glitter2{}; // 0x370
        UUI_BP_SelectedBox_C* selectedBox{}; // 0x378
        UButton* TheButton{}; // 0x380
        UPhoenixTextBlock* TheText{}; // 0x388
        FMulticastScriptDelegate MenuTextButtonClicked{}; // 0x390
        FMulticastScriptDelegate MenuTextButtonHovered{}; // 0x3A0
        FMulticastScriptDelegate MenuTextButtonUnhovered{}; // 0x3B0
        FString ButtonText{}; // 0x3C0
        bool IsActive{}; // 0x3D0
        bool Hovered{}; // 0x3D1
        uint8 padding_1[0x6]{}; // 0x3D2
        UMaterialInstanceDynamic* SmokeMaterial{}; // 0x3D8
        float UTiling{}; // 0x3E0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetIsSelected(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:SetIsSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GenderTextButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:ExecuteUbergraph_UI_BP_GenderTextButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_GenderTextButton.UI_BP_GenderTextButton_C:MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
