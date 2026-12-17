#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Menus/FieldGuide/UI_E_FieldGuideLabelPositions/UI_E_FieldGuideLabelPositions.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FieldGuideButton_OwlMail.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UPhoenixTextBlock;
    class UUI_BP_NewIndicator_C;
    class UWidgetAnimation;

    // Super Size: 0x4B0
    // Size: 0x550 (unaligned: 0x54C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FieldGuideButton_Owlpost_C : public WSDK::UFieldGuideButton_OwlMail
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4B0
        UWidgetAnimation* HideHighlight{}; // 0x4B8
        UWidgetAnimation* TutorialBounce{}; // 0x4C0
        UWidgetAnimation* ShowHighlight{}; // 0x4C8
        UImage* ButtonBackground{}; // 0x4D0
        UImage* buttonImage{}; // 0x4D8
        UPhoenixTextBlock* CategoryLabel{}; // 0x4E0
        UBorder* iconBorder{}; // 0x4E8
        UCanvasPanel* LabelPanel{}; // 0x4F0
        UImage* Letter{}; // 0x4F8
        UPhoenixTextBlock* lockedText{}; // 0x500
        UUI_BP_NewIndicator_C* newIndicator{}; // 0x508
        UHorizontalBox* Root{}; // 0x510
        UBorder* TutorialHighlight{}; // 0x518
        FString CategoryLabelText{}; // 0x520
        TEnumAsByte<UI_E_FieldGuideLabelPositions::Type> LabelPosition{}; // 0x530
        uint8 padding_1[0x7]{}; // 0x531
        FString buttonIcon{}; // 0x538
        float GearAnimationFrame{}; // 0x548

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Owlpost_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Owlpost_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Owlpost_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Owlpost_0", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PauseButtonLoopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:PauseButtonLoopAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void PlayButtonLoopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:Play Button Loop Animation", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSetItemIndicatorVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:OnSetItemIndicatorVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLockedState(bool IsLocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:SetLockedState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsTutorialHighlighted(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:SetIsTutorialHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FieldGuideButton_Owlpost(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Owlpost.UI_BP_FieldGuideButton_Owlpost_C:ExecuteUbergraph_UI_BP_FieldGuideButton_Owlpost", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
