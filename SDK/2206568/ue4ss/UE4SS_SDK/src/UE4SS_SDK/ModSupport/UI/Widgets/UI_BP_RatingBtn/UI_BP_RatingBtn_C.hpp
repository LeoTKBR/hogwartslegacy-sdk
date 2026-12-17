#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingVoteDirection.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixImage;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x398 (unaligned: 0x392, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_RatingBtn_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* PressedButton{}; // 0x330
        UWidgetAnimation* OnButtonHovered{}; // 0x338
        UButton* Button_Rating{}; // 0x340
        UPhoenixImage* I_Backer{}; // 0x348
        UPhoenixImage* I_GoldLeafBorder{}; // 0x350
        UPhoenixImage* I_HighlightBorder{}; // 0x358
        UImage* I_Thumb{}; // 0x360
        FMulticastScriptDelegate OnPressed{}; // 0x368
        ECFCoreRatingVoteDirection VoteAction{}; // 0x378
        uint8 padding_1[0x7]{}; // 0x379
        FMulticastScriptDelegate OnHoverUnhover{}; // 0x380
        bool IsChecked{}; // 0x390
        bool IsHovering{}; // 0x391

        // Functions.
        void ToggleCheckedState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:ToggleCheckedState", 0)
            UE_CALL_FUNCTION()
        }
        void SetRatingType(bool PositiveRating)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:SetRatingType", 1)
            UE_COPY_PROPERTY_CUSTOM(PositiveRating, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_RatingButton_Button_Rating_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:BndEvt__UI_BP_RatingButton_Button_Rating_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_RatingBtn_Button_Rating_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:BndEvt__UI_BP_RatingBtn_Button_Rating_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_RatingBtn_Button_Rating_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:BndEvt__UI_BP_RatingBtn_Button_Rating_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_RatingBtn(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:ExecuteUbergraph_UI_BP_RatingBtn", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHoverUnhover__DelegateSignature(bool IsOnHover)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:OnHoverUnhover__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOnHover, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPressed__DelegateSignature(ECFCoreRatingVoteDirection Direction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_RatingBtn.UI_BP_RatingBtn_C:OnPressed__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(Direction, ECFCoreRatingVoteDirection, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
