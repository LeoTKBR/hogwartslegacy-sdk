#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/FocusEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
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
    class UUI_BP_Settings_Accessibility_C;

    // Super Size: 0x328
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FirstFlowAccessibility_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UOverlay* content{}; // 0x330
        UPhoenixRichTextBlock* HiddenMenuReaderText{}; // 0x338
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x340
        UPhoenixTextBlock* ProfileName{}; // 0x348
        UPhoenixTextBlock* settingsTitle{}; // 0x350
        UUI_BP_Settings_Accessibility_C* UI_BP_Settings_Accessibility{}; // 0x358
        FMulticastScriptDelegate ChangesComplete{}; // 0x360
        FLegendItemData MenuReaderOffLegendData{}; // 0x370
        FLegendItemData MenuReaderOnLegendData{}; // 0x3A0
        FLegendItemData ContinueLegendData{}; // 0x3D0
        FLegendItemData SelectLegendData{}; // 0x400
        FLegendItemData ResetLegendData{}; // 0x430
        bool EverEnteredSpecialMenuReaderMode{}; // 0x460
        bool IsInSpecialMenuReaderMode{}; // 0x461
        bool CurrentMenuReaderSetting{}; // 0x462
        bool WantsToShowCursor{}; // 0x463
        bool WaitingForMenuReaderIdle{}; // 0x464
        uint8 padding_1[0x3]{}; // 0x465
        FMulticastScriptDelegate CursorChangeRequested{}; // 0x468
        bool IsFirstFullRead{}; // 0x478
        uint8 padding_2[0x7]{}; // 0x479
        ULegendItem* selectLegend{}; // 0x480
        ULegendItem* CachedResetLegendItem{}; // 0x488

        // Functions.
        void OnResetHoldReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:OnResetHoldReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void ExitSpecialMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:ExitSpecialMode", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleMenuReader()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:ToggleMenuReader", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:RefreshLegend", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void StartSpecialMenuReaderFlow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:StartSpecialMenuReaderFlow", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnFocusLost(FFocusEvent InFocusEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:OnFocusLost", 8)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstFlowAccessibility_UI_BP_Settings_Accessibility_K2Node_ComponentBoundEvent_1_OnMenuReaderSettingToggled__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:BndEvt__UI_BP_FirstFlowAccessibility_UI_BP_Settings_Accessibility_K2Node_ComponentBoundEvent_1_OnMenuReaderSettingToggled__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UserProfileChange(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:UserProfileChange", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FirstFlowAccessibility(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:ExecuteUbergraph_UI_BP_FirstFlowAccessibility", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CursorChangeRequested__DelegateSignature(bool WantsToShowCursor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:CursorChangeRequested__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(WantsToShowCursor, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangesComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstFlowAccessibility.UI_BP_FirstFlowAccessibility_C:ChangesComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
