#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SaveGameWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULegend;
    class UPhoenixTextBlock;
    class UUI_BP_SavedGameButton_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x338
    // Size: 0x438 (unaligned: 0x431, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SaveMenu_C : public WSDK::USaveGameWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x338
        UUI_BP_SavedGameButton_C* SavedGameButton0{}; // 0x340
        UUI_BP_SavedGameButton_C* SavedGameButton1{}; // 0x348
        UUI_BP_SavedGameButton_C* SavedGameButton2{}; // 0x350
        UUI_BP_SavedGameButton_C* SavedGameButton3{}; // 0x358
        UUI_BP_SavedGameButton_C* SavedGameButton4{}; // 0x360
        UUI_BP_SavedGameButton_C* SavedGameButton5{}; // 0x368
        UUI_BP_SavedGameButton_C* SavedGameButton6{}; // 0x370
        UUI_BP_SavedGameButton_C* SavedGameButton7{}; // 0x378
        UUI_BP_SavedGameButton_C* SavedGameButton8{}; // 0x380
        UUI_BP_SavedGameButton_C* SavedGameButton9{}; // 0x388
        UVerticalBox* SaveList{}; // 0x390
        UPhoenixTextBlock* Title{}; // 0x398
        FMulticastScriptDelegate OnGameSaved{}; // 0x3A0
        UWidgetAnimation* DetailsAnimation{}; // 0x3B0
        int32 DetailsDirection{}; // 0x3B8
        uint8 padding_1[0x4]{}; // 0x3BC
        TArray<UUI_BP_SavedGameButton_C*> buttons{}; // 0x3C0
        FMulticastScriptDelegate OnLegendRequested{}; // 0x3D0
        UUI_BP_SavedGameButton_C* HoveredSlot{}; // 0x3E0
        FMulticastScriptDelegate StartStopOverwrite{}; // 0x3E8
        FMulticastScriptDelegate StartStopDelete{}; // 0x3F8
        FMulticastScriptDelegate OnSaveStarted{}; // 0x408
        FMulticastScriptDelegate OnSaveFailed{}; // 0x418
        ULegend* ParentLegend{}; // 0x428
        bool AudioIsHoveredSlotInUse{}; // 0x430

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void InitSlotButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:InitSlotButtons", 0)
            UE_CALL_FUNCTION()
        }
        void SaveToSlot(UUI_BP_SavedGameButton_C* SaveButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:SaveToSlot", 8)
            UE_COPY_PROPERTY_CUSTOM(SaveButton, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void RefreshButtons(TArray<FSaveGameInfo>& SaveInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:RefreshButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SaveInfo, TArray<FSaveGameInfo>, 0x0)
        }
        void OverwriteHoveredSave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:OverwriteHoveredSave", 0)
            UE_CALL_FUNCTION()
        }
        void DeleteHoveredSave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:DeleteHoveredSave", 0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonClicked(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:MenuButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonUnhovered(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:MenuButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonHovered(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:MenuButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonReleased(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:MenuButtonReleased", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonPressed(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:MenuButtonPressed", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshListAfterSave(TArray<FSaveGameInfo>& SaveData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:RefreshListAfterSave", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SaveData, TArray<FSaveGameInfo>, 0x0)
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshListAfterSaveFailed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:RefreshListAfterSaveFailed", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SaveMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:ExecuteUbergraph_UI_BP_SaveMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveFailed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:OnSaveFailed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSaveStarted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:OnSaveStarted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void StartStopDelete__DelegateSignature(bool Start, int32 LegendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:StartStopDelete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Start, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LegendIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void StartStopOverwrite__DelegateSignature(bool Start, int32 LegendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:StartStopOverwrite__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Start, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LegendIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnLegendRequested__DelegateSignature(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:OnLegendRequested__DelegateSignature", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        void OnGameSaved__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SaveMenu.UI_BP_SaveMenu_C:OnGameSaved__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
