#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Menus/FieldGuide/UI_E_FieldGuideLabelPositions/UI_E_FieldGuideLabelPositions.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FieldGuideButtonBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UHorizontalBox;
    class UImage;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x4B0
    // Size: 0x530 (unaligned: 0x52C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FieldGuideButton_Settings_C : public WSDK::UFieldGuideButtonBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4B0
        UWidgetAnimation* RotateGearAnimation{}; // 0x4B8
        UWidgetAnimation* HideHighlight{}; // 0x4C0
        UWidgetAnimation* TutorialBounce{}; // 0x4C8
        UWidgetAnimation* ShowHighlight{}; // 0x4D0
        UImage* ButtonBackground{}; // 0x4D8
        UImage* buttonImage{}; // 0x4E0
        UPhoenixTextBlock* CategoryLabel{}; // 0x4E8
        UHorizontalBox* Root{}; // 0x4F0
        UBorder* TutorialHighlight{}; // 0x4F8
        FString CategoryLabelText{}; // 0x500
        TEnumAsByte<UI_E_FieldGuideLabelPositions::Type> LabelPosition{}; // 0x510
        uint8 padding_1[0x7]{}; // 0x511
        FString buttonIcon{}; // 0x518
        float GearAnimationFrame{}; // 0x528

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Settings_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Settings_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Settings_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Settings_0", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PauseButtonLoopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:PauseButtonLoopAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void PlayButtonLoopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:Play Button Loop Animation", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsTutorialHighlighted(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:SetIsTutorialHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FieldGuideButton_Settings(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FieldGuideButton_Settings.UI_BP_FieldGuideButton_Settings_C:ExecuteUbergraph_UI_BP_FieldGuideButton_Settings", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
