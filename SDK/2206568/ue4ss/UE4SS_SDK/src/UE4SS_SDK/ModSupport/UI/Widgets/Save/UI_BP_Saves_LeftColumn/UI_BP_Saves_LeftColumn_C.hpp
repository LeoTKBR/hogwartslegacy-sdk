#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_SaveTabMode/E_SaveTabMode.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/PersistentData/CharacterSaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UPanelWidget;
    class UUI_BP_LoadMenu_C;
    class UUI_BP_ModCharacterSelectButton_C;
    class UUI_BP_ModListHeader_C;
    class UUI_BP_Saves_C;
    class UUI_BP_SimpleScrollBox_C;
    class UUI_BP_UnplayedCharacters_C;
    class UVerticalBox;
    class UWidgetSwitcher;

    // Super Size: 0x268
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Saves_LeftColumn_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UVerticalBox* CharacterSlots_CreateModSave{}; // 0x270
        UVerticalBox* CharacterSlots_EditSave{}; // 0x278
        UVerticalBox* CharacterSlots_Root{}; // 0x280
        UVerticalBox* CharacterSlotsPinnedRoot{}; // 0x288
        UVerticalBox* CharacterSlotsPinnedRoot_EditSave{}; // 0x290
        UVerticalBox* CharacterSlotsUnpinnedRoot{}; // 0x298
        UUI_BP_SimpleScrollBox_C* Content_CreateModSave{}; // 0x2A0
        UUI_BP_SimpleScrollBox_C* Content_EditSave{}; // 0x2A8
        UUI_BP_SimpleScrollBox_C* Content_Root{}; // 0x2B0
        UVerticalBox* CreateNewCharacterSlotRoot{}; // 0x2B8
        UVerticalBox* CreateNewCharacterSlotRoot_EditSave{}; // 0x2C0
        UVerticalBox* EditSave_NewCharacterSlot{}; // 0x2C8
        UVerticalBox* EditSave_PinnedSaves{}; // 0x2D0
        UVerticalBox* EditSave_UnPinnedSaves{}; // 0x2D8
        UHorizontalBox* HB_pinDivider{}; // 0x2E0
        UImage* Image_dash{}; // 0x2E8
        UImage* Image_dash_1{}; // 0x2F0
        UImage* Image_dash_2{}; // 0x2F8
        UImage* Image_dash_3{}; // 0x300
        UImage* Image_dash_4{}; // 0x308
        UHorizontalBox* LoadGame{}; // 0x310
        UVerticalBox* ModSaveSlots_CreateModSave{}; // 0x318
        UVerticalBox* NewCharacterSlot_CreateMenu{}; // 0x320
        UUI_BP_ModListHeader_C* PinnedHeader{}; // 0x328
        UUI_BP_ModCharacterSelectButton_C* PinnedSlotA{}; // 0x330
        UUI_BP_ModCharacterSelectButton_C* PinnedSlotB{}; // 0x338
        UUI_BP_ModCharacterSelectButton_C* PinnedSlotC{}; // 0x340
        UUI_BP_ModCharacterSelectButton_C* PinnedSlotD{}; // 0x348
        UVerticalBox* Root_NewCharacterSlot{}; // 0x350
        UVerticalBox* Root_PinnedSaves{}; // 0x358
        UVerticalBox* Root_UnmoddedSaves{}; // 0x360
        UVerticalBox* Root_UnpinnedSaves{}; // 0x368
        UWidgetSwitcher* StateSwitcher{}; // 0x370
        UUI_BP_LoadMenu_C* UI_BP_LoadMenu{}; // 0x378
        UUI_BP_ModListHeader_C* UnmoddedHeader{}; // 0x380
        UVerticalBox* UnPinnedCharacterSlotsRoot_EditSave{}; // 0x388
        UUI_BP_ModListHeader_C* UnpinnedHeader{}; // 0x390
        UVerticalBox* VanillaCharacterSlotsRoot{}; // 0x398
        UUI_BP_ModCharacterSelectButton_C* CurrentModCharacterButton{}; // 0x3A0
        UUI_BP_Saves_C* SaveTab{}; // 0x3A8
        bool isUnpinnedEmpty{}; // 0x3B0
        bool isInEditingMode{}; // 0x3B1
        uint8 padding_1[0x2]{}; // 0x3B2
        float EditingModeOpacity{}; // 0x3B4
        UUI_BP_ModCharacterSelectButton_C* CreateNewCharacterButton{}; // 0x3B8
        int32 CurrentEditingCharacterID{}; // 0x3C0
        bool LockedInputInternal{}; // 0x3C4
        uint8 padding_2[0x3]{}; // 0x3C5
        UUI_BP_ModCharacterSelectButton_C* HoveredModCharacterButton{}; // 0x3C8
        FMulticastScriptDelegate OnCharacterButtonPressed{}; // 0x3D0
        UUI_BP_UnplayedCharacters_C* UnplayedCharactersSave{}; // 0x3E0
        FString UnplayedSaveSlotName{}; // 0x3E8
        FMulticastScriptDelegate OnCharacterButtonHovered{}; // 0x3F8

        // Functions.
        void TryRemoveUnplayedNotification(UUI_BP_ModCharacterSelectButton_C* CharacterButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:TryRemoveUnplayedNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(CharacterButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterUnplayed(int32 CharacterID, bool IsUnplayed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:SetCharacterUnplayed", 5)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUnplayed, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void IsCharacterUnplayed(int32 CharacterID, bool& Unplayed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:IsCharacterUnplayed", 5)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Unplayed, bool, 0x4)
        }
        void SaveUnplayedData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:SaveUnplayedData", 0)
            UE_CALL_FUNCTION()
        }
        void LoadUnplayedData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:LoadUnplayedData", 0)
            UE_CALL_FUNCTION()
        }
        void GetAllCharacterButtons(TArray<UUI_BP_ModCharacterSelectButton_C*>& CharacterButtons)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:GetAllCharacterButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterButtons, TArray<UUI_BP_ModCharacterSelectButton_C*>, 0x0)
        }
        void RefreshAllButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:RefreshAllButtons", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCharacterButtonNotification(UUI_BP_ModCharacterSelectButton_C* CharacterButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:UpdateCharacterButtonNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(CharacterButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HasUninstalledMod(TArray<int64>& modIds, bool& HasUninstalled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:HasUninstalledMod", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HasUninstalled, bool, 0x10)
        }
        void SetInputLocked(bool Locked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:SetInputLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(Locked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModeChanged_CharacterButtonSections(TEnumAsByte<E_SaveTabMode::Type> NewMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:OnModeChanged_CharacterButtonSections", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMode, TEnumAsByte<E_SaveTabMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModeChanged_Visual(TEnumAsByte<E_SaveTabMode::Type> NewMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:OnModeChanged_Visual", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMode, TEnumAsByte<E_SaveTabMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModeChanged(TEnumAsByte<E_SaveTabMode::Type> NewMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:OnModeChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMode, TEnumAsByte<E_SaveTabMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsUnpinnedEmpty()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:UpdateIsUnpinnedEmpty", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsUnpinnedEmpty(bool isUnpinnedEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:SetIsUnpinnedEmpty", 1)
            UE_COPY_PROPERTY_CUSTOM(isUnpinnedEmpty, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitCharacterSlotButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:InitCharacterSlotButtons", 0)
            UE_CALL_FUNCTION()
        }
        void Init(UUI_BP_Saves_C* newSaveTab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:Init", 8)
            UE_COPY_PROPERTY_CUSTOM(newSaveTab, UUI_BP_Saves_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleCharacterButtonClicked(UUI_BP_ModCharacterSelectButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:HandleCharacterButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterButtonUnhovered(UUI_BP_ModCharacterSelectButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:OnCharacterButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetCharacterButtonSelectionState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:ResetCharacterButtonSelectionState", 0)
            UE_CALL_FUNCTION()
        }
        void HandleCharacterButtonHovered(UUI_BP_ModCharacterSelectButton_C* CharacterButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:HandleCharacterButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(CharacterButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CharacterButtonHovered(UUI_BP_ModCharacterSelectButton_C* hoveredButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:CharacterButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(hoveredButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCharacterSlots()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:UpdateCharacterSlots", 0)
            UE_CALL_FUNCTION()
        }
        void AddCreateNewCharacterButton(UPanelWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:AddCreateNewCharacterButton", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UPanelWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddCharacterButton(FCharacterSaveGameInfo CharacterSaveGameInfo, UPanelWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:AddCharacterButton", 888)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CharacterSaveGameInfo.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CharacterSaveGameInfo.CharacterName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CharacterSaveGameInfo.CharacterPronoun, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CharacterSaveGameInfo.CharacterVoice, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CharacterSaveGameInfo.CharacterHouse, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CharacterSaveGameInfo.CharacterGender, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CharacterSaveGameInfo.CharacterLevel, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, CharacterSaveGameInfo.CharacterGameDifficulty, 0x0, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, CharacterSaveGameInfo.CharacterPresetData, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, CharacterSaveGameInfo.CharacterClothesData, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CharacterSaveGameInfo.GearTags, 0x0, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CharacterSaveGameInfo.bIsUsed, 0x0, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CharacterSaveGameInfo.CharacterUID, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FUDSPlayerState, CharacterSaveGameInfo.UDSPlayerState, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrontendPlayerState, CharacterSaveGameInfo.FrontendPlayerState, 0x0, 0x2E8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CharacterSaveGameInfo.VoicePitch, 0x0, 0x338)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECharacterNameFormat, CharacterSaveGameInfo.CurrentFormat, 0x0, 0x33C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, CharacterSaveGameInfo.CharacterNameBytes, 0x0, 0x340)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CharacterSaveGameInfo.bIsModCharacter, 0x0, 0x350)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CharacterSaveGameInfo.bIsPinned, 0x0, 0x351)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int64>, CharacterSaveGameInfo.ActiveMods, 0x0, 0x358)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CharacterSaveGameInfo.bEverHadActiveMods, 0x0, 0x368)
            UE_COPY_PROPERTY_CUSTOM(Parent, UPanelWidget*, 0x370)
            UE_CALL_FUNCTION()
        }
        void AddBlankCharacterButton(UPanelWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:AddBlankCharacterButton", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UPanelWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Saves_LeftColumn(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:ExecuteUbergraph_UI_BP_Saves_LeftColumn", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterButtonHovered__DelegateSignature(bool IsCreateNew, bool IsModded, TEnumAsByte<HouseIds> House, int32 CharacterID, FString& CharacterName, FString& PlayedTime, FString& PlatformSaveTime, FString& CurrentMap, int32 ErrorCount, int32 WarningCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:OnCharacterButtonHovered__DelegateSignature", 80)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(House, TEnumAsByte<HouseIds>, 0x2)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlayedTime, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PlatformSaveTime, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(CurrentMap, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ErrorCount, int32, 0x48)
            UE_COPY_PROPERTY_CUSTOM(WarningCount, int32, 0x4C)
            UE_CALL_FUNCTION()
        }
        void OnCharacterButtonPressed__DelegateSignature(bool IsNewCharacter, bool isModdedSlot, int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_LeftColumn.UI_BP_Saves_LeftColumn_C:OnCharacterButtonPressed__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IsNewCharacter, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isModdedSlot, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
