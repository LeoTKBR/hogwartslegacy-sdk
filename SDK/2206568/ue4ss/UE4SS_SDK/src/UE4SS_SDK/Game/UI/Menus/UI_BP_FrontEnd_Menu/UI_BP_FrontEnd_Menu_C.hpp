#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/HydraManager/MOTD.hpp>
#include <UE4SS_SDK/Script/Phoenix/FrontEnd_MenuWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class ULegendItem;
    class UObject;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class USizeBox;
    class UTexture2DDynamic;
    class UUI_BP_CFTos_C;
    class UUI_BP_CharacterSelectButton_C;
    class UUI_BP_CinematicPicker_C;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_FrontEndDetails_C;
    class UUI_BP_InstallManagerProgressBar_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_LoadMenu_C;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_PhxComboBox_C;
    class UUI_BP_ScrollingTextBlock_C;
    class UUI_BP_SettingsDropDownButton_C;
    class UUI_BP_StartPage_C;
    class UUI_BP_SystemMenu_C;
    class UUI_BP_TempFEButton_C;
    class UUserWidget;
    class UVerticalBox;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x380
    // Size: 0x690 (unaligned: 0x690, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FrontEnd_Menu_C : public WSDK::UFrontEnd_MenuWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UWidgetAnimation* PromoteSlide{}; // 0x388
        UWidgetAnimation* DeleteCharacterFade{}; // 0x390
        UWidgetAnimation* showMainDetails{}; // 0x398
        UWidgetAnimation* MOTDSlide{}; // 0x3A0
        UWidgetAnimation* Outro_SubMenu{}; // 0x3A8
        UWidgetAnimation* Outro_Normal{}; // 0x3B0
        UVerticalBox* CharacterList{}; // 0x3B8
        UUI_BP_CharacterSelectButton_C* characterSlot1{}; // 0x3C0
        UUI_BP_CharacterSelectButton_C* characterSlot2{}; // 0x3C8
        UUI_BP_CharacterSelectButton_C* characterSlot3{}; // 0x3D0
        UUI_BP_CharacterSelectButton_C* characterSlot4{}; // 0x3D8
        UUI_BP_MenuTextButton_C* CinematicBinkLauncherButton{}; // 0x3E0
        UUI_BP_CinematicPicker_C* CinematicPicker{}; // 0x3E8
        UUI_BP_MenuTextButton_C* crossGenSaveData{}; // 0x3F0
        UUI_BP_MenuTextButton_C* DebugCreditsButton{}; // 0x3F8
        UUI_BP_MenuTextButton_C* DebugLoadingScreenButton{}; // 0x400
        UPhoenixTextBlock* DeletingStr{}; // 0x408
        UUI_BP_FG_DetailsPanelBack_C* detailsBack{}; // 0x410
        UPhoenixTextBlock* developerLevelTitle{}; // 0x418
        UVerticalBox* DevLevelsList{}; // 0x420
        UCanvasPanel* DevMenu{}; // 0x428
        UUI_BP_MenuTextButton_C* exitButton{}; // 0x430
        UUI_BP_Legend_Horizontal_Screen_C* FrontendLegend{}; // 0x438
        UPhoenixTextBlock* gamerTagTitle{}; // 0x440
        UUI_BP_SettingsDropDownButton_C* GenderDropdown{}; // 0x448
        UVerticalBox* Header{}; // 0x450
        UUI_BP_SettingsDropDownButton_C* HouseDropdown{}; // 0x458
        UUI_BP_FrontEndDetails_C* mainDetailsPanel{}; // 0x460
        UCanvasPanel* MainOverlay{}; // 0x468
        UVerticalBox* menuActiveMods{}; // 0x470
        UBorder* menuBorder{}; // 0x478
        UWidgetSwitcher* menuBorderSwitcher{}; // 0x480
        UUI_BP_MenuTextButton_C* MissionCustom{}; // 0x488
        UUI_BP_SettingsDropDownButton_C* MissionDropDown{}; // 0x490
        UUI_BP_PhxComboBox_C* MissionSkipOptions{}; // 0x498
        UUI_BP_MenuTextButton_C* modButton{}; // 0x4A0
        UUI_BP_FrontEndDetails_C* modDetailsPanel{}; // 0x4A8
        USizeBox* MOTD{}; // 0x4B0
        UImage* MOTD_Image{}; // 0x4B8
        UPhoenixTextBlock* OptionsTitle{}; // 0x4C0
        UUI_BP_MenuTextButton_C* OverlandCustom{}; // 0x4C8
        UUI_BP_SettingsDropDownButton_C* OverlandStartDropDown{}; // 0x4D0
        UVerticalBox* pinnedModCharacters{}; // 0x4D8
        UBorder* ProfileDeletePopup{}; // 0x4E0
        USizeBox* PromoBox{}; // 0x4E8
        UCanvasPanel* PromoCanvas{}; // 0x4F0
        UUI_BP_MenuTextButton_C* SanctuaryCustom{}; // 0x4F8
        UUI_BP_SettingsDropDownButton_C* SanctuaryIdentityDropDown{}; // 0x500
        UUI_BP_ScrollingTextBlock_C* scrollingMOTDText{}; // 0x508
        UUI_BP_SystemMenu_C* settingsMenu{}; // 0x510
        UUI_BP_MenuTextButton_C* storeButton{}; // 0x518
        UBorder* subMenuBorder{}; // 0x520
        UWidgetSwitcher* subMenuSwitcher{}; // 0x528
        UUI_BP_InstallManagerProgressBar_C* UI_BP_InstallManagerProgressBar{}; // 0x530
        UUI_BP_LoadMenu_C* UI_BP_LoadMenu{}; // 0x538
        TArray<FName> ListItems{}; // 0x540
        AActor* CharacterActor{}; // 0x550
        UUserWidget* TooltipPopout{}; // 0x558
        UUI_BP_StartPage_C* StartPage{}; // 0x560
        bool isSubMenu{}; // 0x568
        uint8 padding_1[0x7]{}; // 0x569
        TSubclassOf<UUserWidget> LevelButtonClass{}; // 0x570
        bool isSettingsMenu{}; // 0x578
        uint8 padding_2[0x7]{}; // 0x579
        TArray<FString> DEV_OverlandStartPoints{}; // 0x580
        TArray<FName> CurrentAvatarPresetIDs{}; // 0x590
        TArray<FName> CurrentGearAppearanceIDs{}; // 0x5A0
        TSet<UObject*> ObjectCache{}; // 0x5B0
        UPopupScreen* DummyPopup{}; // 0x600
        bool ShowMOTD{}; // 0x608
        uint8 padding_3[0x3]{}; // 0x609
        FVector2D MOTDSize{}; // 0x60C
        uint8 padding_4[0x4]{}; // 0x614
        TArray<FMOTD> MOTDs{}; // 0x618
        TArray<FString> SkipOptionStrings{}; // 0x628
        int32 HoveredCharacterID{}; // 0x638
        bool MOTDisLoaded{}; // 0x63C
        uint8 padding_5[0x3]{}; // 0x63D
        FString CurrentGearTags{}; // 0x640
        int32 MOTDNum{}; // 0x650
        bool PromoLoaded{}; // 0x654
        bool PromoReady{}; // 0x655
        uint8 padding_6[0x2]{}; // 0x656
        UUI_BP_CFTos_C* ModTOSUI{}; // 0x658
        bool DebugForceShowTOS{}; // 0x660
        bool DebugForceShowModButton{}; // 0x661
        uint8 padding_7[0x6]{}; // 0x662
        UWidgetAnimation* CurrentOutroSubMenuRef{}; // 0x668
        UUI_BP_CharacterSelectButton_C* CurrentCharacterSelectButton{}; // 0x670
        int32 LoadCharacterId{}; // 0x678
        uint8 padding_8[0x4]{}; // 0x67C
        FString LoadSaveSlot{}; // 0x680

        // Functions.
        void OnRestartPopupConfirmed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnRestartPopupConfirmed", 0)
            UE_CALL_FUNCTION()
        }
        void ShowRestartPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ShowRestartPopup", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayNextRewardNotification(bool FirstCall)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:DisplayNextRewardNotification", 1)
            UE_COPY_PROPERTY_CUSTOM(FirstCall, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportResolution()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:AdjustForViewportResolution", 0)
            UE_CALL_FUNCTION()
        }
        void DeleteCharacterTooltipDismissed(UPopupScreen* Popup, int32 Response)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:DeleteCharacterTooltipDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(Popup, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Response, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowDeleteCharacterPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ShowDeleteCharacterPopup", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void OnCharacterDeletedAsync()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnCharacterDeletedAsync", 0)
            UE_CALL_FUNCTION()
        }
        FString GetCurrentlySelectedSkipOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:GetCurrentlySelectedSkipOption", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetSkipOptionDisplayStrings(TArray<FString>& SkipOptions, TArray<FString>& OutDisplayStrings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:GetSkipOptionDisplayStrings", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkipOptions, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDisplayStrings, TArray<FString>, 0x10)
        }
        void LegendHoldComplete(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:LegendHoldComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLegend(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SetLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        void SetDefaultLegendData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:Set Default Legend Data", 0)
            UE_CALL_FUNCTION()
        }
        void SetPlayingFromFrontendBasedOnOverlandSelection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SetPlayingFromFrontendBasedOnOverlandSelection", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultCharSlotTooltipLegend(bool IsEmptySlot, UUI_BP_FrontEndDetails_C* CurrentDetailsPanel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SetDefaultCharSlotTooltipLegend", 16)
            UE_COPY_PROPERTY_CUSTOM(IsEmptySlot, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentDetailsPanel, UUI_BP_FrontEndDetails_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMenuButtonHovered(UUI_BP_MenuTextButton_C* hoveredButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnMenuButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(hoveredButton, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoaded(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:On Character Loaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void ShowLoadOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ShowLoadOptions", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultHouseAndGender(int32 CharacterID, FString& House, FString& Gender)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SetDefaultHouseAndGender", 40)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(House, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Gender, FString, 0x18)
        }
        void AddDefaultInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:AddDefaultInventory", 0)
            UE_CALL_FUNCTION()
        }
        void ShowSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ShowSettings", 0)
            UE_CALL_FUNCTION()
        }
        void EquipAnnounceGear()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:Equip Announce Gear", 0)
            UE_CALL_FUNCTION()
        }
        void GetHoveredCharacterButton(UUI_BP_CharacterSelectButton_C*& hoveredButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:GetHoveredCharacterButton", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(hoveredButton, UUI_BP_CharacterSelectButton_C*, 0x0)
        }
        void AddDungeonLevels(TArray<FName>& Levels)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:AddDungeonLevels", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Levels, TArray<FName>, 0x0)
        }
        void InitCharacterModel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:InitCharacterModel", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCharacterModel(int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:UpdateCharacterModel", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterButtonHovered(UUI_BP_CharacterSelectButton_C* hoveredButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnCharacterButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(hoveredButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetHoveredCharacterButtonID(int32& CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:GetHoveredCharacterButtonID", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
        }
        void SetTooltipLegend(TArray<FLegendItemData>& Legends)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SetTooltipLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Legends, TArray<FLegendItemData>, 0x0)
        }
        void DeleteCharacterProfileAsync(int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:DeleteCharacterProfileAsync", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DeleteCharacterProfile(int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:DeleteCharacterProfile", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Back(bool& BackedOut)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:Back", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BackedOut, bool, 0x0)
        }
        void InitCharacterSlotButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:InitCharacterSlotButtons", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCharacterToolTip(UUI_BP_CharacterSelectButton_C* Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ShowCharacterToolTip", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CharacterButtonSelected(UUI_BP_CharacterSelectButton_C* SelectedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:CharacterButtonSelected", 8)
            UE_COPY_PROPERTY_CUSTOM(SelectedButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HoverListItem(UUI_BP_TempFEButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:HoverListItem", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_TempFEButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowActors(TArray<AActor*>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ShowActors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<AActor*>, 0x0)
        }
        void SetButtonText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SetButtonText", 0)
            UE_CALL_FUNCTION()
        }
        void InitMainMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:InitMainMenu", 0)
            UE_CALL_FUNCTION()
        }
        void SelectListItem(UUI_BP_MenuTextButton_C* SelectedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:Select List Item", 8)
            UE_COPY_PROPERTY_CUSTOM(SelectedButton, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitList(bool InDeveloperMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:InitList", 1)
            UE_COPY_PROPERTY_CUSTOM(InDeveloperMode, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_86D2838448573BC41D7DE4A2119C5C12(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnFail_86D2838448573BC41D7DE4A2119C5C12", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_86D2838448573BC41D7DE4A2119C5C12(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnSuccess_86D2838448573BC41D7DE4A2119C5C12", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot1_K2Node_ComponentBoundEvent_5_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot1_K2Node_ComponentBoundEvent_5_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot1_K2Node_ComponentBoundEvent_6_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot1_K2Node_ComponentBoundEvent_6_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot1_K2Node_ComponentBoundEvent_7_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot1_K2Node_ComponentBoundEvent_7_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot2_K2Node_ComponentBoundEvent_8_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot2_K2Node_ComponentBoundEvent_8_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot2_K2Node_ComponentBoundEvent_9_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot2_K2Node_ComponentBoundEvent_9_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot2_K2Node_ComponentBoundEvent_10_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot2_K2Node_ComponentBoundEvent_10_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot3_K2Node_ComponentBoundEvent_11_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot3_K2Node_ComponentBoundEvent_11_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot3_K2Node_ComponentBoundEvent_13_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot3_K2Node_ComponentBoundEvent_13_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot3_K2Node_ComponentBoundEvent_14_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot3_K2Node_ComponentBoundEvent_14_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot4_K2Node_ComponentBoundEvent_15_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot4_K2Node_ComponentBoundEvent_15_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot4_K2Node_ComponentBoundEvent_16_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot4_K2Node_ComponentBoundEvent_16_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__characterSlot4_K2Node_ComponentBoundEvent_18_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__characterSlot4_K2Node_ComponentBoundEvent_18_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__OverlandCustom_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__OverlandCustom_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SanctuaryCustom_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__SanctuaryCustom_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMenuLegend(TArray<FLegendItemData>& LegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SetMenuLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendArray, TArray<FLegendItemData>, 0x0)
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void DevMenuButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:DevMenuButton", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__MissionCustom_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__MissionCustom_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SelectListItemButtonSFX(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SelectListItemButtonSFX", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MOTDLoaded(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:MOTDLoaded", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void AsyncMOTDImage(FString& ImageURL)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:AsyncMOTDImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageURL, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AsyncMOTDImageLoaded(FSlateBrush Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:AsyncMOTDImageLoaded", 136)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, Texture.ImageSize, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMargin, Texture.Margin, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSlateColor, Texture.TintColor, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, Texture.ResourceObject, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Texture.ResourceName, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FBox2D, Texture.UVRegion, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushDrawType::Type>, Texture.DrawAs, 0x0, 0x6C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushTileType::Type>, Texture.Tiling, 0x0, 0x6D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushMirrorType::Type>, Texture.Mirroring, 0x0, 0x6E)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushImageType::Type>, Texture.ImageType, 0x0, 0x6F)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Texture.bIsDynamicallyLoaded, 0x0, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Texture.bHasUObject, 0x0, 0x80)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_UI_BP_LoadMenu_K2Node_ComponentBoundEvent_23_OnLoadSave__DelegateSignature(FString& Filename, int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_UI_BP_LoadMenu_K2Node_ComponentBoundEvent_23_OnLoadSave__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnCharacterClicked(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnCharacterClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFullGameNotInstalledPopupClosed_Event(bool continueToGame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnFullGameNotInstalledPopupClosed_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(continueToGame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowLoadOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnShowLoadOptions", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent(bool continueToGame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:CustomEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(continueToGame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_CinematicBinkLauncher_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_CinematicBinkLauncher_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_DebugLoadingScreenButton_K2Node_ComponentBoundEvent_19_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_DebugLoadingScreenButton_K2Node_ComponentBoundEvent_19_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnExitRequested()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnExitRequested", 0)
            UE_CALL_FUNCTION()
        }
        void SettingsRequestedNewLegend(TArray<FLegendItemData>& NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:SettingsRequestedNewLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, TArray<FLegendItemData>, 0x0)
        }
        void NetworkChange(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:NetworkChange", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_crossGenSaveData_K2Node_ComponentBoundEvent_20_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_crossGenSaveData_K2Node_ComponentBoundEvent_20_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_crossGenSaveData_K2Node_ComponentBoundEvent_21_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_crossGenSaveData_K2Node_ComponentBoundEvent_21_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_exitButton_K2Node_ComponentBoundEvent_22_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_exitButton_K2Node_ComponentBoundEvent_22_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_storeButton_K2Node_ComponentBoundEvent_31_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_storeButton_K2Node_ComponentBoundEvent_31_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_exitButton_K2Node_ComponentBoundEvent_32_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_exitButton_K2Node_ComponentBoundEvent_32_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_storeButton_K2Node_ComponentBoundEvent_33_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_storeButton_K2Node_ComponentBoundEvent_33_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_storeButton_K2Node_ComponentBoundEvent_34_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_storeButton_K2Node_ComponentBoundEvent_34_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_crossGenSaveData_K2Node_ComponentBoundEvent_35_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_crossGenSaveData_K2Node_ComponentBoundEvent_35_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_exitButton_K2Node_ComponentBoundEvent_36_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_exitButton_K2Node_ComponentBoundEvent_36_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMissionSelectionChanged(int32 NewOptionIndex, UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnMissionSelectionChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(NewOptionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_DebugLoadingScreenButton_1_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_DebugLoadingScreenButton_1_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void QuitGamePopupDismissed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:QuitGamePopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRewardNotificationClosed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnRewardNotificationClosed", 0)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoadLookFromArraysComplete(AActor* Actor, bool Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnLoadLookFromArraysComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Success, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void PromoStartPartialTakeover(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:PromoStartPartialTakeover", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_modButton_K2Node_ComponentBoundEvent_12_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_modButton_K2Node_ComponentBoundEvent_12_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateTermsAndConditions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:CreateTermsAndConditions", 0)
            UE_CALL_FUNCTION()
        }
        void OnTOSYes()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnTOSYes", 0)
            UE_CALL_FUNCTION()
        }
        void OnTOSNo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnTOSNo", 0)
            UE_CALL_FUNCTION()
        }
        void OnTosPrivacy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnTosPrivacy", 0)
            UE_CALL_FUNCTION()
        }
        void CleanupTOSUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:CleanupTOSUI", 0)
            UE_CALL_FUNCTION()
        }
        void ShowModUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ShowModUI", 0)
            UE_CALL_FUNCTION()
        }
        void InitModButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:InitModButton", 0)
            UE_CALL_FUNCTION()
        }
        void OnWBPNLinkCompete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:OnWBPNLinkCompete", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_modButton_K2Node_ComponentBoundEvent_58_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_modButton_K2Node_ComponentBoundEvent_58_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FrontEnd_Menu_modButton_K2Node_ComponentBoundEvent_59_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:BndEvt__UI_BP_FrontEnd_Menu_modButton_K2Node_ComponentBoundEvent_59_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ModdingPrivilegesResult(bool HasPrivilege)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ModdingPrivilegesResult", 1)
            UE_COPY_PROPERTY_CUSTOM(HasPrivilege, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FrontEnd_Menu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEnd_Menu.UI_BP_FrontEnd_Menu_C:ExecuteUbergraph_UI_BP_FrontEnd_Menu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
