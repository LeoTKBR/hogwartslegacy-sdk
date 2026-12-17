#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULegend;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UUI_BP_LoadSaveDetails_C;
    class UUI_BP_SavedGameButton_C;
    class UUI_BP_SimpleScrollBox_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LoadMenu_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* showDetailsPanel{}; // 0x330
        UUI_BP_LoadSaveDetails_C* detailPanel{}; // 0x338
        UVerticalBox* SaveItems{}; // 0x340
        UPhoenixTextBlock* Title{}; // 0x348
        UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox{}; // 0x350
        bool IsSaveMenu{}; // 0x358
        uint8 padding_1[0x7]{}; // 0x359
        FMulticastScriptDelegate OnLoadSave{}; // 0x360
        int32 CharacterID{}; // 0x370
        int32 DetailsDirection{}; // 0x374
        UUI_BP_SavedGameButton_C* ClickedLoadButton{}; // 0x378
        ULegend* ParentLegend{}; // 0x380

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void OnLoadConfirmPopupClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:OnLoadConfirmPopupClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void MenuButtonUnhovered(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:MenuButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonHovered(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:MenuButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonSelected(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:MenuButtonSelected", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLoadSaveData(int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:SetLoadSaveData", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_LoadMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:ExecuteUbergraph_UI_BP_LoadMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoadSave__DelegateSignature(FString& Filename, int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadMenu.UI_BP_LoadMenu_C:OnLoadSave__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
