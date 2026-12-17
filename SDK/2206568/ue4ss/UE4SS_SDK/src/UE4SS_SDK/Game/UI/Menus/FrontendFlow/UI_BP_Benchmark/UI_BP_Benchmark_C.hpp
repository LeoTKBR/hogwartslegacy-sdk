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
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULegendItem;
    class UObject;
    class UOverlay;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_SystemMenu_C;

    // Super Size: 0x328
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Benchmark_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* BenchmarkTitle{}; // 0x330
        UPhoenixRichTextBlock* DescText{}; // 0x338
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x340
        UOverlay* Overlay_0{}; // 0x348
        UUI_BP_SystemMenu_C* settingsMenu{}; // 0x350
        FMulticastScriptDelegate BenchmarkAccepted{}; // 0x358
        TArray<FLegendItemData> DefaultLegendData{}; // 0x368
        FMulticastScriptDelegate OnHDRScreenToggled{}; // 0x378
        FMulticastScriptDelegate DesiredCursorStateChanged{}; // 0x388

        // Functions.
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetMenuLegend(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:SetMenuLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        void SetDescText(FString& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:SetDescText", 16)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleSettingsVisibility(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:ToggleSettingsVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void OnLegendItemHoldComplete(ULegendItem* LegendItem, bool HoldCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:OnLegendItemHoldComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Benchmark_settingsMenu_K2Node_ComponentBoundEvent_0_BackOutPromptConfirmed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:BndEvt__UI_BP_Benchmark_settingsMenu_K2Node_ComponentBoundEvent_0_BackOutPromptConfirmed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Benchmark_settingsMenu_K2Node_ComponentBoundEvent_1_NewButtonLegendRequested__DelegateSignature(TArray<FLegendItemData>& NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:BndEvt__UI_BP_Benchmark_settingsMenu_K2Node_ComponentBoundEvent_1_NewButtonLegendRequested__DelegateSignature", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, TArray<FLegendItemData>, 0x0)
        }
        void BndEvt__UI_BP_Benchmark_settingsMenu_K2Node_ComponentBoundEvent_2_HDRScreenToggled__DelegateSignature(bool IsShown)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:BndEvt__UI_BP_Benchmark_settingsMenu_K2Node_ComponentBoundEvent_2_HDRScreenToggled__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsShown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Benchmark(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:ExecuteUbergraph_UI_BP_Benchmark", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DesiredCursorStateChanged__DelegateSignature(bool WantsCursor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:DesiredCursorStateChanged__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(WantsCursor, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHDRScreenToggled__DelegateSignature(bool IsShown)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:OnHDRScreenToggled__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsShown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BenchmarkAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_Benchmark.UI_BP_Benchmark_C:BenchmarkAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
