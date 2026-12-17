#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Menus/FieldGuide/UI_E_FieldGuideLabelPositions/UI_E_FieldGuideLabelPositions.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FieldGuideButton_Collections.hpp>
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

    // Super Size: 0x4C0
    // Size: 0x558 (unaligned: 0x554, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FieldGuideButton_Collections_C : public WSDK::UFieldGuideButton_Collections
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4C0
        UWidgetAnimation* LoopingAnimation{}; // 0x4C8
        UWidgetAnimation* HideHighlight{}; // 0x4D0
        UWidgetAnimation* TutorialBounce{}; // 0x4D8
        UWidgetAnimation* ShowHighlight{}; // 0x4E0
        UImage* ButtonBackground{}; // 0x4E8
        UImage* buttonImage{}; // 0x4F0
        UPhoenixTextBlock* CategoryLabel{}; // 0x4F8
        UBorder* iconBorder{}; // 0x500
        UCanvasPanel* LabelPanel{}; // 0x508
        UUI_BP_NewIndicator_C* newIndicator{}; // 0x510
        UHorizontalBox* Root{}; // 0x518
        UBorder* TutorialHighlight{}; // 0x520
        FString CategoryLabelText{}; // 0x528
        TEnumAsByte<UI_E_FieldGuideLabelPositions::Type> LabelPosition{}; // 0x538
        uint8 padding_1[0x7]{}; // 0x539
        FString buttonIcon{}; // 0x540
        float GearAnimationFrame{}; // 0x550

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Collections_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Collections_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Collections_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Collections_0", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PauseButtonLoopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:PauseButtonLoopAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void PlayButtonLoopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:Play Button Loop Animation", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSetItemIndicatorVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:OnSetItemIndicatorVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLockedState(bool IsLocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:SetLockedState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsTutorialHighlighted(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:SetIsTutorialHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FieldGuideButton_Collections(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Collections.UI_BP_FieldGuideButton_Collections_C:ExecuteUbergraph_UI_BP_FieldGuideButton_Collections", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
