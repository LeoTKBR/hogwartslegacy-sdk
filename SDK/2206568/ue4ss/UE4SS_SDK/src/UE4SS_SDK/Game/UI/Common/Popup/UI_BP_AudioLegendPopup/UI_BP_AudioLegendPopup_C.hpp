#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/InputActionHoldInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PopupScreen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UCanvasPanel;
    class UHorizontalBox;
    class ULegendItem;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_AudioLegendTooltipContent_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UUserWidget;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x3C0
    // Size: 0x4A8 (unaligned: 0x4A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AudioLegendPopup_C : public WSDK::UPopupScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C0
        UWidgetAnimation* Modal_Intro{}; // 0x3C8
        UWidgetAnimation* Modal_Outro{}; // 0x3D0
        UButton* LegendBackButton{}; // 0x3D8
        UHorizontalBox* PleaseWaitSection{}; // 0x3E0
        UCanvasPanel* Popup{}; // 0x3E8
        UPhoenixRichTextBlock* popupBody{}; // 0x3F0
        UUI_BP_Legend_Horizontal_Tooltip_C* PopupLegend{}; // 0x3F8
        UPhoenixTextBlock* PopupTitle{}; // 0x400
        UVerticalBox* TooltipContentContainer{}; // 0x408
        UVerticalBox* TooltipContentContainer_1{}; // 0x410
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_1{}; // 0x418
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_2{}; // 0x420
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_3{}; // 0x428
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_4{}; // 0x430
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_5{}; // 0x438
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_6{}; // 0x440
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_7{}; // 0x448
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_8{}; // 0x450
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_9{}; // 0x458
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_10{}; // 0x460
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_11{}; // 0x468
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_12{}; // 0x470
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_13{}; // 0x478
        UUI_BP_AudioLegendTooltipContent_C* UI_BP_AudioLegendTooltipContent_14{}; // 0x480
        TArray<FInputActionHoldInfo> CompletionActions{}; // 0x488
        TArray<ULegendItem*> CachedLegendItems{}; // 0x498

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_AudioLegendPopup_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:SequenceEvent__ENTRYPOINTUI_BP_AudioLegendPopup_0", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void HidePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:HidePopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:ShowPopup", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPopupContentWidget(UUserWidget* ContentWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:SetPopupContentWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupUsesWaitIndicator(bool bUsesWaitIndicator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:SetPopupUsesWaitIndicator", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsesWaitIndicator, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupCompletionActions(TArray<FInputActionHoldInfo>& CompletionActions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:SetPopupCompletionActions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletionActions, TArray<FInputActionHoldInfo>, 0x0)
        }
        void SetPopupLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:SetPopupLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void CompletionButtonReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:CompletionButtonReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPopupDescription(FString& DescriptionString, bool isTranslated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:SetPopupDescription", 17)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isTranslated, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetPopupTitle(FString& TitleString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:SetPopupTitle", 16)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CollapseAudioLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:CollapseAudioLegend", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AudioLegendPopup_LegendBackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:BndEvt__UI_BP_AudioLegendPopup_LegendBackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AudioLegendPopup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_AudioLegendPopup.UI_BP_AudioLegendPopup_C:ExecuteUbergraph_UI_BP_AudioLegendPopup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
