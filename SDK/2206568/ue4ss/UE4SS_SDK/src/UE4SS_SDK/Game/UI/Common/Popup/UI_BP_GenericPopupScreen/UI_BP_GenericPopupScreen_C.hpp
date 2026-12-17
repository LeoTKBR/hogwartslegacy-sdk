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
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;
    class ULegendItem;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UUserWidget;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x3C0
    // Size: 0x438 (unaligned: 0x438, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GenericPopupScreen_C : public WSDK::UPopupScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C0
        UWidgetAnimation* Modal_Intro{}; // 0x3C8
        UWidgetAnimation* Modal_Outro{}; // 0x3D0
        UHorizontalBox* PleaseWaitSection{}; // 0x3D8
        UCanvasPanel* Popup{}; // 0x3E0
        UPhoenixRichTextBlock* popupBody{}; // 0x3E8
        UUI_BP_Legend_Horizontal_Tooltip_C* PopupLegend{}; // 0x3F0
        UPhoenixTextBlock* PopupTitle{}; // 0x3F8
        UVerticalBox* TooltipContentContainer{}; // 0x400
        TArray<FInputActionHoldInfo> CompletionActions{}; // 0x408
        TArray<ULegendItem*> CachedLegendItems{}; // 0x418
        FMulticastScriptDelegate PopupHoldButtonPressStart{}; // 0x428

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupTitle(FString& TitleString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:SetPopupTitle", 16)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupDescription(FString& DescriptionString, bool isTranslated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:SetPopupDescription", 17)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isTranslated, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetPopupLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:SetPopupLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void SetPopupCompletionActions(TArray<FInputActionHoldInfo>& CompletionActions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:SetPopupCompletionActions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletionActions, TArray<FInputActionHoldInfo>, 0x0)
        }
        void SetPopupUsesWaitIndicator(bool bUsesWaitIndicator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:SetPopupUsesWaitIndicator", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsesWaitIndicator, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupContentWidget(UUserWidget* ContentWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:SetPopupContentWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void CompletionButtonReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:CompletionButtonReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHoldButtonPressStart(ULegendItem* LegendItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:OnHoldButtonPressStart", 8)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GenericPopupScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:ExecuteUbergraph_UI_BP_GenericPopupScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupHoldButtonPressStart__DelegateSignature(int32 ButtonIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popup/UI_BP_GenericPopupScreen.UI_BP_GenericPopupScreen_C:PopupHoldButtonPressStart__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
