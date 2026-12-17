#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UOverlay;
    class UPhoenixRichTextBlock;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_MenuTextButton_C;
    class UWidget;

    // Super Size: 0x328
    // Size: 0x478 (unaligned: 0x478, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NextGenPerf_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixRichTextBlock* balancedDesc{}; // 0x330
        UUI_BP_MenuTextButton_C* btn_Balanced{}; // 0x338
        UUI_BP_MenuTextButton_C* btn_Fidelity{}; // 0x340
        UUI_BP_MenuTextButton_C* btn_FidelityRT{}; // 0x348
        UUI_BP_MenuTextButton_C* btn_HFRPerformance{}; // 0x350
        UUI_BP_MenuTextButton_C* btn_Performance{}; // 0x358
        UPhoenixRichTextBlock* FidelityDescription{}; // 0x360
        UPhoenixRichTextBlock* FidWithRTDescription{}; // 0x368
        UPhoenixRichTextBlock* HFRdescription{}; // 0x370
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x378
        UOverlay* MainOverlay{}; // 0x380
        UPhoenixRichTextBlock* PerfDescription{}; // 0x388
        FMulticastScriptDelegate PerfScreenDismissed{}; // 0x390
        TArray<FLegendItemData> DefaultLegendData{}; // 0x3A0
        TArray<FString> PerformanceModesArray{}; // 0x3B0
        bool shouldShowRebootPopup{}; // 0x3C0
        uint8 padding_1[0x7]{}; // 0x3C1
        TMap<FString, UUI_BP_MenuTextButton_C*> PerformanceButtonsMap{}; // 0x3C8
        UUI_BP_MenuTextButton_C* SelectedButton{}; // 0x418
        UUI_BP_MenuTextButton_C* hoveredButton{}; // 0x420
        TMap<FString, UWidget*> PerformanceDescriptionsMap{}; // 0x428

        // Functions.
        void PerformanceButtonClicked(UUI_BP_MenuTextButton_C* ClickedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:Performance Button Clicked", 8)
            UE_COPY_PROPERTY_CUSTOM(ClickedButton, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitPerformanceButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:InitPerformanceButtons", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetMenuLegend(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:SetMenuLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Fidelity_K2Node_ComponentBoundEvent_6_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Fidelity_K2Node_ComponentBoundEvent_6_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Performance_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Performance_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_FidelityRT_K2Node_ComponentBoundEvent_8_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_FidelityRT_K2Node_ComponentBoundEvent_8_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Balanced_K2Node_ComponentBoundEvent_9_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Balanced_K2Node_ComponentBoundEvent_9_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_HFRPerformance_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_HFRPerformance_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Balanced_K2Node_ComponentBoundEvent_11_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Balanced_K2Node_ComponentBoundEvent_11_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Fidelity_K2Node_ComponentBoundEvent_12_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Fidelity_K2Node_ComponentBoundEvent_12_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Performance_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Performance_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_FidelityRT_K2Node_ComponentBoundEvent_14_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_FidelityRT_K2Node_ComponentBoundEvent_14_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_HFRPerformance_K2Node_ComponentBoundEvent_15_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_HFRPerformance_K2Node_ComponentBoundEvent_15_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Fidelity_K2Node_ComponentBoundEvent_16_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Fidelity_K2Node_ComponentBoundEvent_16_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Performance_K2Node_ComponentBoundEvent_17_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Performance_K2Node_ComponentBoundEvent_17_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_FidelityRT_K2Node_ComponentBoundEvent_18_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_FidelityRT_K2Node_ComponentBoundEvent_18_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_Balanced_K2Node_ComponentBoundEvent_19_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_Balanced_K2Node_ComponentBoundEvent_19_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NextGenPerf_btn_HFRPerformance_K2Node_ComponentBoundEvent_20_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:BndEvt__UI_BP_NextGenPerf_btn_HFRPerformance_K2Node_ComponentBoundEvent_20_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NextGenPerf(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:ExecuteUbergraph_UI_BP_NextGenPerf", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerfScreenDismissed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_NextGenPerf.UI_BP_NextGenPerf_C:PerfScreenDismissed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
