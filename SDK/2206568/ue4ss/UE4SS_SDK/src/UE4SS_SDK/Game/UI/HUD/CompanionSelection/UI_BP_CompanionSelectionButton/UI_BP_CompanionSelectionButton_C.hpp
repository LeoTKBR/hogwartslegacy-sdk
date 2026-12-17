#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixTextBlock;
    class UUI_BP_CompanionSelectionButton_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3A8 (unaligned: 0x3A1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CompanionSelectionButton_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowHighlight{}; // 0x330
        UButton* compButton{}; // 0x338
        UPhoenixTextBlock* CompName{}; // 0x340
        UImage* houseIcon{}; // 0x348
        UVerticalBox* InfoVerticalBox{}; // 0x350
        UImage* UnavailableIcon{}; // 0x358
        FName Companion{}; // 0x360
        bool IsLocked{}; // 0x368
        uint8 padding_1[0x7]{}; // 0x369
        FMulticastScriptDelegate OnCompanionHovered{}; // 0x370
        FMulticastScriptDelegate OnCompanionUnhovered{}; // 0x380
        FMulticastScriptDelegate OnCompanionSelected{}; // 0x390
        bool isClickable{}; // 0x3A0

        // Functions.
        void SetIsSelected(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:SetIsSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCompanionData(FName CompName, bool companionLocked, bool companionDisabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:SetCompanionData", 10)
            UE_COPY_PROPERTY_CUSTOM(CompName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(companionLocked, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(companionDisabled, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__compButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:BndEvt__compButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__compButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:BndEvt__compButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__compButton_K2Node_ComponentBoundEvent_2_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:BndEvt__compButton_K2Node_ComponentBoundEvent_2_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CompanionSelectionButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:ExecuteUbergraph_UI_BP_CompanionSelectionButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionSelected__DelegateSignature(UUI_BP_CompanionSelectionButton_C* Companion)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:OnCompanionSelected__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Companion, UUI_BP_CompanionSelectionButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionUnhovered__DelegateSignature(UUI_BP_CompanionSelectionButton_C* Companion)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:OnCompanionUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Companion, UUI_BP_CompanionSelectionButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionHovered__DelegateSignature(UUI_BP_CompanionSelectionButton_C* Companion)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_CompanionSelectionButton.UI_BP_CompanionSelectionButton_C:OnCompanionHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Companion, UUI_BP_CompanionSelectionButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
