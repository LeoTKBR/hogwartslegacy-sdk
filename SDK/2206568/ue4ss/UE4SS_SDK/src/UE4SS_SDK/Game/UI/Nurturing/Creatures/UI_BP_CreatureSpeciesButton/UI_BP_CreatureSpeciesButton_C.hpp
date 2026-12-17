#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UButton;
    class UCanvasPanel;
    class UImage;
    class UPhoenixImage;
    class UUI_BP_CreatureSpeciesButton_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x300 (unaligned: 0x2FC, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureSpeciesButton_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* TutorialBounce{}; // 0x270
        UWidgetAnimation* SpeciesSelected{}; // 0x278
        UWidgetAnimation* OnSpeciesButtonHover{}; // 0x280
        UCanvasPanel* buttonContent{}; // 0x288
        UButton* ClickButton{}; // 0x290
        UImage* CreatureImage{}; // 0x298
        UPhoenixImage* emptyIcon{}; // 0x2A0
        UPhoenixImage* selectedBorder{}; // 0x2A8
        UPhoenixImage* selectedGlow{}; // 0x2B0
        UImage* TutorialHighlight{}; // 0x2B8
        FMulticastScriptDelegate OnHovered{}; // 0x2C0
        FMulticastScriptDelegate OnUnhovered{}; // 0x2D0
        FMulticastScriptDelegate OnClicked{}; // 0x2E0
        FName TypeID{}; // 0x2F0
        bool Highlighted{}; // 0x2F8
        bool Enabled{}; // 0x2F9
        bool IsEmpty{}; // 0x2FA
        bool IsSelected{}; // 0x2FB

        // Functions.
        void SetEmptyButton(bool IsEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:SetEmptyButton", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsSelected(bool buttonSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:SetIsSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(buttonSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool Enabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlighted(bool NewHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:SetHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(NewHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetSpeciesID(FName& TypeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:GetSpeciesID", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TypeID, FName, 0x0)
        }
        void InitSpeciesButton(FName TypeID, int32 Count)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:InitSpeciesButton", 12)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ClickButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:BndEvt__ClickButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ClickButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:BndEvt__ClickButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:CustomEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureSpeciesButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:ExecuteUbergraph_UI_BP_CreatureSpeciesButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClicked__DelegateSignature(UUI_BP_CreatureSpeciesButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:OnClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_CreatureSpeciesButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered__DelegateSignature(UUI_BP_CreatureSpeciesButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:OnUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_CreatureSpeciesButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHovered__DelegateSignature(UUI_BP_CreatureSpeciesButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureSpeciesButton.UI_BP_CreatureSpeciesButton_C:OnHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_CreatureSpeciesButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
