#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/Engine/InputActionKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/InputGroupHeader.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBannerPromoStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDisciplineType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFactsheetButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFieldGuideExitReasons.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGamepadType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInputDeviceUsed.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPauseMenuPage.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialPosition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIDisplayMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIFactsheetMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIGameOverReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIPlatformInputDevice.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIPopupPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWidgetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/InputActionHoldInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MastermindPopupInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/MastermindScreenInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/MastermindTutorialInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/MenuReaderVoice.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGUIInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class APhoenixPathActor;
    class APlayerController;
    class UAvatarPresetDefinition;
    class UBeaconInfo;
    class UDataTable;
    class UFieldGuideMenu;
    class UInGameMenuScreen;
    class UMapDungeon;
    class UMapHogsmeade;
    class UMapHogwarts;
    class UMapOverland;
    class UMapSubSystem;
    class UMenuCursorWidget;
    class UMissionFailScreenBase;
    class UObject;
    class UPhoenixNotificationManager;
    class UPopupScreen;
    class UScreen;
    class UScreenFadeWidget;
    class USkeletalMeshComponent;
    class UTexture2D;
    class UTutorialSystem;
    class UUIInputManager;
    class UUIManager;
    class UUserWidget;
    class UWidget;
    class UWorld;
    class UWorldSupportLevel;
    class UWorldSupportWorld;

    // Super Size: 0x28
    // Size: 0x7D0 (unaligned: 0x7D0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UUIManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x60]{}; // 0x28
        UDataTable* TargetUITable{}; // 0x88
        UPhoenixNotificationManager* NotificationManager{}; // 0x90
        UTutorialSystem* TutorialSystem{}; // 0x98
        UTexture2D* ErrorTexture{}; // 0xA0
        UTexture2D* LoadingTexture{}; // 0xA8
        uint8 padding_2[0x58]{}; // 0xB0
        EUIDisplayMode UIDisplayMode{}; // 0x108
        uint8 padding_3[0x3]{}; // 0x109
        FName CompendiumCategory{}; // 0x10C
        uint8 padding_4[0x4]{}; // 0x114
        FString CompendiumItemName{}; // 0x118
        FString LastVisitedMenuPage{}; // 0x128
        float GlobalParallaxMultiplier{}; // 0x138
        float NextExpGainDelay{}; // 0x13C
        FName LastLocationName{}; // 0x140
        EGenderEnum DefaultGenderRig{}; // 0x148
        uint8 padding_5[0x3]{}; // 0x149
        FName DefaultMalePreset{}; // 0x14C
        FName DefaultFemalePreset{}; // 0x154
        uint8 padding_6[0x4]{}; // 0x15C
        TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> LastChosenPresetData{}; // 0x160
        UWorldSupportWorld* PauseWorld{}; // 0x1B0
        UWorldSupportWorld* FieldGuideWorld{}; // 0x1B8
        uint8 padding_7[0x8]{}; // 0x1C0
        UWorldSupportWorld* VendorWorld{}; // 0x1C8
        UWorldSupportWorld* CompanionWorld{}; // 0x1D0
        UScreen* CompanionSelectScreen{}; // 0x1D8
        APlayerController* GamePlayerController{}; // 0x1E0
        FMulticastScriptDelegate OnLoadScreenDismissed{}; // 0x1E8
        FScriptDelegate OnPauseMenuClosed{}; // 0x1F8
        uint8 padding_8[0x10]{}; // 0x208
        bool CastStupefyWithRightTrigger{}; // 0x218
        uint8 padding_9[0x6F]{}; // 0x219
        UMapOverland* OverlandMap{}; // 0x288
        uint8 padding_10[0x110]{}; // 0x290
        UDataTable* IconDataTable{}; // 0x3A0
        UDataTable* BaseIconDataTable{}; // 0x3A8
        uint8 padding_11[0x10]{}; // 0x3B0
        UUserWidget* InteractWidget{}; // 0x3C0
        TArray<FName> PauseRequesters{}; // 0x3C8
        UClass* mUIScreenFadeClass{}; // 0x3D8
        uint8 padding_12[0x8]{}; // 0x3E0
        TSet<EPauseMenuPage> HiddenMenuPages{}; // 0x3E8
        uint8 padding_13[0x28]{}; // 0x438
        UMapDungeon* DungeonMap{}; // 0x460
        UMapHogwarts* HogwartsMap{}; // 0x468
        UMapHogsmeade* HogsmeadeMap{}; // 0x470
        uint8 padding_14[0x8]{}; // 0x478
        UClass* InGameMenuWidgetClass{}; // 0x480
        UClass* FieldGuideWidgetClass{}; // 0x488
        UInGameMenuScreen* InGameMenuWidget{}; // 0x490
        UFieldGuideMenu* FieldGuideWidget{}; // 0x498
        uint8 padding_15[0x8]{}; // 0x4A0
        UClass* PopupScreenClass{}; // 0x4A8
        uint8 padding_16[0x7]{}; // 0x4B0
        bool bIsRichPaperShowing{}; // 0x4B7
        APhoenixPathActor* PathActor{}; // 0x4B8
        uint8 padding_17[0x10]{}; // 0x4C0
        FColor PauseMenuLEDColor{}; // 0x4D0
        uint8 padding_18[0xA4]{}; // 0x4D4
        UUIInputManager* InputManager{}; // 0x578
        uint8 padding_19[0x38]{}; // 0x580
        TArray<UTexture2D*> AlwaysLoadedTextures{}; // 0x5B8
        UScreenFadeWidget* m_pScreenFadeWidget{}; // 0x5C8
        uint8 padding_20[0x10]{}; // 0x5D0
        UMissionFailScreenBase* MissionFailedScreen{}; // 0x5E0
        uint8 padding_21[0x88]{}; // 0x5E8
        UBeaconInfo* CompanionBeaconInfo{}; // 0x670
        uint8 padding_22[0x20]{}; // 0x678
        FMulticastScriptDelegate OnPSOUpdate{}; // 0x698
        uint8 padding_23[0xC9]{}; // 0x6A8
        bool ReadyToShowDSFirmwareUpgrade{}; // 0x771
        bool IsPromoLocked{}; // 0x772
        uint8 padding_24[0x5D]{}; // 0x773

        // Functions.
        void WidgetClassLoaded(UUserWidget* Widget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:WidgetClassLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Widget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        static FMenuReaderVoice ValidateMenuReaderVoice(FMenuReaderVoice InVoice)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ValidateMenuReaderVoice", 96)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InVoice.VoiceID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InVoice.Description, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InVoice.Gender, 0x0, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMenuReaderVoice, 0x30)
        }
        void UseHoverDrone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UseHoverDrone", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHintGameLogic(FName GameLogicVar, bool SetOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UpdateHintGameLogic", 9)
            UE_COPY_PROPERTY_CUSTOM(GameLogicVar, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SetOn, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool UpdateFSKnownItemsDetailMap(FString& FactItem, FString& FactAttribute, EFactsheetButtonState FactState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UpdateFSKnownItemsDetailMap", 34)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(FactItem, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FactAttribute, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FactState, EFactsheetButtonState, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        void UpdateAllFastTravelLocations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UpdateAllFastTravelLocations", 0)
            UE_CALL_FUNCTION()
        }
        void UnpauseLocationNameUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UnpauseLocationNameUI", 0)
            UE_CALL_FUNCTION()
        }
        void UnlockAllPauseMenuTabs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UnlockAllPauseMenuTabs", 0)
            UE_CALL_FUNCTION()
        }
        void UnloadFieldGuideScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UnloadFieldGuideScreen", 0)
            UE_CALL_FUNCTION()
        }
        static bool UnbindMKBAxis(FInputAxisKeyMapping& InAxisMapping, bool bForceRebuildKeymaps, bool bTranspose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UnbindMKBAxis", 59)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x39)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAxisMapping, FInputAxisKeyMapping, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3A)
        }
        static bool UnbindMKBAction(FInputActionKeyMapping& InActionMapping, bool bForceRebuildKeymaps, bool bTranspose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UnbindMKBAction", 59)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x39)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InActionMapping, FInputActionKeyMapping, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3A)
        }
        void UITriggerLevelLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UITriggerLevelLoad", 0)
            UE_CALL_FUNCTION()
        }
        void UIManager_ToggleShowCurentLevelName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UIManager_ToggleShowCurentLevelName", 0)
            UE_CALL_FUNCTION()
        }
        void UIBuildNavMeshData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:UIBuildNavMeshData", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerGamepadTextInput(FScriptDelegate InCallback, FText InTextDescription, int32 InMaxCharacters, FString& InDefaultText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TriggerGamepadTextInput", 64)
            UE_COPY_PROPERTY_CUSTOM(InCallback, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTextDescription, FText, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMaxCharacters, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(InDefaultText, FString, 0x30)
            UE_CALL_FUNCTION()
        }
        void TriggerFadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TriggerFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerFadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TriggerFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        static TArray<FInputAxisKeyMapping> TransposeAxisToQWERTY(TArray<FInputAxisKeyMapping>& AxisMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TransposeAxisToQWERTY", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisMappings, TArray<FInputAxisKeyMapping>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInputAxisKeyMapping>, 0x10)
        }
        static TArray<FInputAxisKeyMapping> TransposeAxisFromQWERTY(TArray<FInputAxisKeyMapping>& AxisMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TransposeAxisFromQWERTY", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisMappings, TArray<FInputAxisKeyMapping>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInputAxisKeyMapping>, 0x10)
        }
        static TArray<FInputActionKeyMapping> TransposeActionToQWERTY(TArray<FInputActionKeyMapping>& ActionMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TransposeActionToQWERTY", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActionMappings, TArray<FInputActionKeyMapping>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInputActionKeyMapping>, 0x10)
        }
        static TArray<FInputActionKeyMapping> TransposeActionFromQWERTY(TArray<FInputActionKeyMapping>& ActionMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TransposeActionFromQWERTY", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActionMappings, TArray<FInputActionKeyMapping>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInputActionKeyMapping>, 0x10)
        }
        void TogglePathActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TogglePathActive", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleMenuTab(EPauseMenuPage MenuPage, bool ShouldShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ToggleMenuTab", 2)
            UE_COPY_PROPERTY_CUSTOM(MenuPage, EPauseMenuPage, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ToggleHUD(bool Enable, bool AllowSelectiveTicking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ToggleHUD", 2)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowSelectiveTicking, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool TargetWidgetSetup(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TargetWidgetSetup", 9)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void TargetComponentWidget(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:TargetComponentWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopVendorWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:StopVendorWorld", 0)
            UE_CALL_FUNCTION()
        }
        void StopCompanionWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:StopCompanionWorld", 0)
            UE_CALL_FUNCTION()
        }
        void StartVendorWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:StartVendorWorld", 0)
            UE_CALL_FUNCTION()
        }
        void StartCompanionWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:StartCompanionWorld", 0)
            UE_CALL_FUNCTION()
        }
        UPopupScreen* ShowYesNoPopup(FString& TitleString, FString& DescriptionString, bool IsDescTranslated, bool bPausesTheGame, UUserWidget* ContentWidget, EUIPopupPriority PopupPriority, bool bAutoCloseOnButtonPress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowYesNoPopup", 64)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsDescTranslated, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bPausesTheGame, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PopupPriority, EUIPopupPriority, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAutoCloseOnButtonPress, bool, 0x31)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPopupScreen*, 0x38)
        }
        void ShowVirtualCursor(APlayerController* Controller, bool Enable, FVector2D Position, FString& Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowVirtualCursor", 40)
            UE_COPY_PROPERTY_CUSTOM(Controller, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0xC, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Context, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void ShowRoadsInWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowRoadsInWorld", 0)
            UE_CALL_FUNCTION()
        }
        UPopupScreen* ShowPleaseWaitPopup(FString& TitleString, FString& DescriptionString, bool IsDescTranslated, bool bPausesTheGame, UUserWidget* ContentWidget, EUIPopupPriority PopupPriority, bool bAutoCloseOnButtonPress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowPleaseWaitPopup", 64)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsDescTranslated, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bPausesTheGame, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PopupPriority, EUIPopupPriority, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAutoCloseOnButtonPress, bool, 0x31)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPopupScreen*, 0x38)
        }
        void ShowPathSelectionReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowPathSelectionReleased", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPathSelectionPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowPathSelectionPressed", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPathSelectionCancelled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowPathSelectionCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPathInWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowPathInWorld", 0)
            UE_CALL_FUNCTION()
        }
        UPopupScreen* ShowOkPopup(FString& TitleString, FString& DescriptionString, bool IsDescTranslated, bool bPausesTheGame, UUserWidget* ContentWidget, EUIPopupPriority PopupPriority, bool bAutoCloseOnButtonPress, int32 ZOrder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowOkPopup", 64)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsDescTranslated, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bPausesTheGame, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PopupPriority, EUIPopupPriority, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAutoCloseOnButtonPress, bool, 0x31)
            UE_COPY_PROPERTY_CUSTOM(ZOrder, int32, 0x34)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPopupScreen*, 0x38)
        }
        UPopupScreen* ShowOkCancelPopup(FString& TitleString, FString& DescriptionString, bool IsDescTranslated, bool bPausesTheGame, UUserWidget* ContentWidget, EUIPopupPriority PopupPriority, bool bAutoCloseOnButtonPress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowOkCancelPopup", 64)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsDescTranslated, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bPausesTheGame, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PopupPriority, EUIPopupPriority, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAutoCloseOnButtonPress, bool, 0x31)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPopupScreen*, 0x38)
        }
        UPopupScreen* ShowGenericPopup(FString& TitleString, FString& DescriptionString, TArray<FLegendItemData>& LegendItems, TArray<FInputActionHoldInfo>& CompletionActions, bool bUsesWaitIndicator, bool IsDescTranslated, bool bPausesTheGame, UUserWidget* ContentWidget, EUIPopupPriority PopupPriority, bool bAutoCloseOnButtonPress, int32 ZOrder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowGenericPopup", 96)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUsesWaitIndicator, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(IsDescTranslated, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(bPausesTheGame, bool, 0x42)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(PopupPriority, EUIPopupPriority, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bAutoCloseOnButtonPress, bool, 0x51)
            UE_COPY_PROPERTY_CUSTOM(ZOrder, int32, 0x54)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletionActions, TArray<FInputActionHoldInfo>, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(UPopupScreen*, 0x58)
        }
        void ShowFloatingGamepadTextInput(FScriptDelegate InCallback, bool ShowOnTop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ShowFloatingGamepadTextInput", 17)
            UE_COPY_PROPERTY_CUSTOM(InCallback, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowOnTop, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        static void SetUIDisplayMode(EUIDisplayMode DisplayMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetUIDisplayMode", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(DisplayMode, EUIDisplayMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetToMapFromBackButton(bool pToMapFromBackButton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetToMapFromBackButton", 1)
            UE_COPY_PROPERTY_CUSTOM(pToMapFromBackButton, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTempPauseLock(bool pTempPauseLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetTempPauseLock", 1)
            UE_COPY_PROPERTY_CUSTOM(pTempPauseLock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool SetStudentLocatorBeacon(FString& StudentName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetStudentLocatorBeacon", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(StudentName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetPlayerPawn(APawn* Pawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetPlayerPawn", 8)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerInventorySortPreference(FString& Preference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetPlayerInventorySortPreference", 16)
            UE_COPY_PROPERTY_CUSTOM(Preference, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetPlayerHouseEnum(TEnumAsByte<HouseIds> House)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetPlayerHouseEnum", 2)
            UE_COPY_PROPERTY_CUSTOM(House, TEnumAsByte<HouseIds>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool SetPlayerHouse(FString& HouseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetPlayerHouse", 17)
            UE_COPY_PROPERTY_CUSTOM(HouseName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool SetPlayerGender(FString& Gender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetPlayerGender", 17)
            UE_COPY_PROPERTY_CUSTOM(Gender, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool SetPlayerFirstAndLastName(FString& PlayerFirstName, FString& PlayerLastName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetPlayerFirstAndLastName", 33)
            UE_COPY_PROPERTY_CUSTOM(PlayerFirstName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerLastName, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool SetPlayerChosenWandInfo(FString& WandStyle, FString& WandWood, FString& WandCore, FString& WandLength, FString& WandFlex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetPlayerChosenWandInfo", 81)
            UE_COPY_PROPERTY_CUSTOM(WandStyle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WandWood, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WandCore, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(WandLength, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(WandFlex, FString, 0x40)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool SetMKBAxis(FInputAxisKeyMapping& InAxisMapping, bool bIsPrimary, bool bForceRebuildKeymaps, bool bTranspose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetMKBAxis", 60)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bIsPrimary, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x39)
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x3A)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAxisMapping, FInputAxisKeyMapping, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3B)
        }
        static bool SetMKBAction(FInputActionKeyMapping& InActionMapping, bool bIsPrimary, bool bForceRebuildKeymaps, bool bTranspose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetMKBAction", 60)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bIsPrimary, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x39)
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x3A)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InActionMapping, FInputActionKeyMapping, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3B)
        }
        static bool SetMenuReaderVolume(float InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetMenuReaderVolume", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(InVolume, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static bool SetMenuReaderVoice(FMenuReaderVoice InVoice)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetMenuReaderVoice", 49)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InVoice.VoiceID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InVoice.Description, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InVoice.Gender, 0x0, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool SetMenuReaderEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetMenuReaderEnabled", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void SetManualFade(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetManualFade", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool SetLocatorBeaconUsingType(FString& Type, FString& NameOrLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetLocatorBeaconUsingType", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NameOrLocation, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool SetLocatorBeaconUsingDBLocation(FString& LocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetLocatorBeaconUsingDBLocation", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetLocatorBeaconUsingDBDungeonEntrances(FString& LocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetLocatorBeaconUsingDBDungeonEntrances", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetLocatorBeacon(FString& StudentName, FVector Location, FString& BeaconIconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetLocatorBeacon", 49)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(StudentName, FString, 0x0)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BeaconIconName, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        void SetLocationName(FName LocationName, bool ShowNotification)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetLocationName", 9)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowNotification, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLoadingSaveGame(bool pLoadingSaveGame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetLoadingSaveGame", 1)
            UE_COPY_PROPERTY_CUSTOM(pLoadingSaveGame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsRichPaperShowing(bool Showing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetIsRichPaperShowing", 1)
            UE_COPY_PROPERTY_CUSTOM(Showing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInPreGameplayState(bool InPreGameplayState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetInPreGameplayState", 1)
            UE_COPY_PROPERTY_CUSTOM(InPreGameplayState, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInMenuTransitionWithDelay(bool pInMenuTransition, float Delay, FString& pContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetInMenuTransitionWithDelay", 24)
            UE_COPY_PROPERTY_CUSTOM(pInMenuTransition, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(pContext, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetInMenuTransition(bool pInMenuTransition, FString& pContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetInMenuTransition", 24)
            UE_COPY_PROPERTY_CUSTOM(pInMenuTransition, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pContext, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetInFrontendLevel(bool bInFrontend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetInFrontendLevel", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFrontend, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInDarkArtsChallenge(bool InDA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetInDarkArtsChallenge", 1)
            UE_COPY_PROPERTY_CUSTOM(InDA, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHiddenMenuTabs(TArray<EPauseMenuPage> PagesToHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetHiddenMenuTabs", 16)
            UE_COPY_PROPERTY_CUSTOM(PagesToHide, TArray<EPauseMenuPage>, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetFactsheetMode(EUIFactsheetMode NewFactsheetMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetFactsheetMode", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(NewFactsheetMode, EUIFactsheetMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetDebugLoadingScreen(bool bDebug)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetDebugLoadingScreen", 1)
            UE_COPY_PROPERTY_CUSTOM(bDebug, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetCursorWidget(UMenuCursorWidget* NewCursor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetCursorWidget", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(NewCursor, UMenuCursorWidget*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetCompanionSelectionScreen(UScreen* InScreen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetCompanionSelectionScreen", 8)
            UE_COPY_PROPERTY_CUSTOM(InScreen, UScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastStupefyWithRightTrigger(bool UseRT)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetCastStupefyWithRightTrigger", 1)
            UE_COPY_PROPERTY_CUSTOM(UseRT, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanBackOutOfAvatarCreator(bool bCanBackOut)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetCanBackOutOfAvatarCreator", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanBackOut, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAsyncScreenLoadInProgress(bool InProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetAsyncScreenLoadInProgress", 1)
            UE_COPY_PROPERTY_CUSTOM(InProgress, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAndShowHintMessage(FString& HintKey, ETutorialPosition HintPosition, bool bIgnoreShowTutorialElementsFlag, float MaxDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetAndShowHintMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(HintKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HintPosition, ETutorialPosition, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreShowTutorialElementsFlag, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(MaxDuration, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetActiveMenu(FName MenuToLoad, bool LoadToSubPage, bool LockToMenu)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SetActiveMenu", 10)
            UE_COPY_PROPERTY_CUSTOM(MenuToLoad, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LoadToSubPage, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LockToMenu, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void SelectButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SelectButton", 0)
            UE_CALL_FUNCTION()
        }
        static bool SaveInputConfig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:SaveInputConfig", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void RevelioPageScreenLoaded(UScreen* Screen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:RevelioPageScreenLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Screen, UScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReturnToStartPage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ReturnToStartPage", 0)
            UE_CALL_FUNCTION()
        }
        static FString ResolveOptionPanelChoice(FString& DialogueLine)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ResolveOptionPanelChoice", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(DialogueLine, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        void RequestGameAndSystemPause(bool bPause, FName RequesterName, bool bShouldBumpPauseMenuUp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:RequestGameAndSystemPause", 13)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RequesterName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bShouldBumpPauseMenuUp, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void RemoveTargetComponentWidget(AActor* Target, bool TargetDied)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:RemoveTargetComponentWidget", 9)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetDied, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        static void RemoveStudentLocatorBeacon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:RemoveStudentLocatorBeacon", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
        }
        void RemoveInteractComponentWidget(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:RemoveInteractComponentWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveAlertComponentWidget(AActor* Target, EWidgetType WidgetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:RemoveAlertComponentWidget", 9)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WidgetType, EWidgetType, 0x8)
            UE_CALL_FUNCTION()
        }
        EBannerPromoStatus PromoBannerStatus(FString& PromotionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:PromoBannerStatus", 17)
            UE_COPY_PROPERTY_CUSTOM(PromotionName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBannerPromoStatus, 0x10)
        }
        static FString PhoenixTranslate(FString& Key, FString& DebugLogText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:PhoenixTranslate", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DebugLogText, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static bool PhoenixKeyExists(FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:PhoenixKeyExists", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void PauseLocationNameUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:PauseLocationNameUI", 0)
            UE_CALL_FUNCTION()
        }
        void PathSelectionTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:PathSelectionTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void OnVendorLevelUnload(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnVendorLevelUnload", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnVendorLevelShow(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnVendorLevelShow", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnVendorLevelLoad(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnVendorLevelLoad", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStatChanged(FName StatID, int32 Value, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnStatChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(StatID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnShowPromotion(FString& PromotionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnShowPromotion", 16)
            UE_COPY_PROPERTY_CUSTOM(PromotionName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowBannerPromotion(UWidget* InParentWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnShowBannerPromotion", 8)
            UE_COPY_PROPERTY_CUSTOM(InParentWidget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnSaveGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnInputDeviceChanged(EInputDeviceUsed UsedInputDevice, FKey InputPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnInputDeviceChanged", 32)
            UE_COPY_PROPERTY_CUSTOM(UsedInputDevice, EInputDeviceUsed, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InputPressed.KeyName, 0x8, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnFieldGuideUnload(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnFieldGuideUnload", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFieldGuideShow(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnFieldGuideShow", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFieldGuideLoad(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnFieldGuideLoad", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFadeOutComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnFadeOutComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OnFadeOutBegin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnFadeOutBegin", 0)
            UE_CALL_FUNCTION()
        }
        void OnFadeInComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnFadeInComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OnFadeInBegin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnFadeInBegin", 0)
            UE_CALL_FUNCTION()
        }
        void OnEndPromotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnEndPromotion", 0)
            UE_CALL_FUNCTION()
        }
        void OnDualShockFirmwareUpgradePopupClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnDualShockFirmwareUpgradePopupClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnControlSchemaChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnControlSchemaChanged", 0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionLevelUnload(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnCompanionLevelUnload", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionLevelShow(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnCompanionLevelShow", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionLevelLoad(UWorldSupportLevel* Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:OnCompanionLevelLoad", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, UWorldSupportLevel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoviePlaybackFinished(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:MoviePlaybackFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MissionFailScreenLoaded(UScreen* Screen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:MissionFailScreenLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Screen, UScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LogFieldGuide(FString& OperationFrom, FString& Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:LogFieldGuide", 32)
            UE_COPY_PROPERTY_CUSTOM(OperationFrom, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Context, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void LoadFieldGuideScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:LoadFieldGuideScreen", 0)
            UE_CALL_FUNCTION()
        }
        void KeepLoadScreenUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:KeepLoadScreenUp", 0)
            UE_CALL_FUNCTION()
        }
        bool IsWaitingForFade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsWaitingForFade", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsVendorInteract(FName Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsVendorInteract", 9)
            UE_COPY_PROPERTY_CUSTOM(Target, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsUsingXboxOneController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsUsingXboxOneController", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsUsingSwitchController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsUsingSwitchController", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsUsingSteamController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsUsingSteamController", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsUsingPS5Controller()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsUsingPS5Controller", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsUsingPS4Controller()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsUsingPS4Controller", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsStudentLocatorBeaconActive(FString& StudentName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsStudentLocatorBeaconActive", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(StudentName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsSteamRunningOnSteamDeck()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsSteamRunningOnSteamDeck", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSteamInBigPictureMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsSteamInBigPictureMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPromoReady(FString& PromotionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsPromoReady", 17)
            UE_COPY_PROPERTY_CUSTOM(PromotionName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsPopupReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsPopupReady", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPauseRequestedBy(FName RequesterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsPauseRequestedBy", 9)
            UE_COPY_PROPERTY_CUSTOM(RequesterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsNabSackAlreadyEquipped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsNabSackAlreadyEquipped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMenuTabHidden(EPauseMenuPage MenuTab)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsMenuTabHidden", 2)
            UE_COPY_PROPERTY_CUSTOM(MenuTab, EPauseMenuPage, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsMenuReaderSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsMenuReaderSupported", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsMenuReaderEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsMenuReaderEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsMenuReaderCurrentLanguageSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsMenuReaderCurrentLanguageSupported", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsMenuReaderBusy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsMenuReaderBusy", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsItemNew(FName CategoryName, FName ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsItemNew", 17)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsInPreGameplayState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsInPreGameplayState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInFrontendLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsInFrontendLevel", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsGamepadTypeConnected(TEnumAsByte<EGamepadType> GamepadType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsGamepadTypeConnected", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(GamepadType, TEnumAsByte<EGamepadType>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsFaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsFaded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDirectlyEnteringSubMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsDirectlyEnteringSubMenu", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDebugLoadingScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsDebugLoadingScreen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsAxisKeyValid(FInputAxisKeyMapping& InAxisMapping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsAxisKeyValid", 57)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAxisMapping, FInputAxisKeyMapping, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        bool IsAsyncScreenLoadInProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsAsyncScreenLoadInProgress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsActionKeyValid(FInputActionKeyMapping& InActionMapping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IsActionKeyValid", 57)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InActionMapping, FInputActionKeyMapping, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        void InteractComponentWidget(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:InteractComponentWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool InPauseMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:InPauseMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InFieldGuideMenuTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:InFieldGuideMenuTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InDarkArtsChallenge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:InDarkArtsChallenge", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IconTextureLoadedCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:IconTextureLoadedCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleMapLocationChanged(UObject* Caller, FString& CurrentMapLocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:HandleMapLocationChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentMapLocationName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        AActor* GetVendorWorldPreviewActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetVendorWorldPreviewActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        static EUIPlatformInputDevice GetUIPlatformInputDevice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetUIPlatformInputDevice", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUIPlatformInputDevice, 0x0)
        }
        static UUIManager* GetUIManagerPure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetUIManagerPure", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUIManager*, 0x0)
        }
        bool GetToMapFromBackButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetToMapFromBackButton", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetTempPauseLock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetTempPauseLock", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<HouseIds> GetSortingHatRecommendedHouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetSortingHatRecommendedHouse", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<HouseIds>, 0x0)
        }
        bool GetShouldShowButtonGraphics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetShouldShowButtonGraphics", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UScreenFadeWidget* GetScreenFadeWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetScreenFadeWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UScreenFadeWidget*, 0x0)
        }
        float GetPSOProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPSOProgress", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetPlayerYear(EDisciplineType Discipline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerYear", 8)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        APawn* GetPlayerPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        FString GetPlayerName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetPlayerInventorySortPreference()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerInventorySortPreference", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        TEnumAsByte<HouseIds> GetPlayerHouseEnum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerHouseEnum", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<HouseIds>, 0x0)
        }
        FString GetPlayerHouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerHouse", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetPlayerGender()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerGender", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetPlayerFirstAndLastName(FString& PlayerFirstName, FString& PlayerLastName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerFirstAndLastName", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerFirstName, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerLastName, FString, 0x10)
        }
        bool GetPlayerChosenWandInfo(FString& WandStyle, FString& WandWood, FString& WandCore, FString& WandLength, FString& WandFlex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPlayerChosenWandInfo", 81)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WandStyle, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(WandWood, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(WandCore, FString, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(WandLength, FString, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(WandFlex, FString, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static TArray<FInputGroupHeader> GetPCInputGroupHeaders(bool bAction, bool bAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetPCInputGroupHeaders", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bAction, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAxis, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInputGroupHeader>, 0x8)
        }
        UMapOverland* GetOverlandMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetOverlandMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapOverland*, 0x0)
        }
        void GetNewIndicatorCategory(FName CategoryName, TArray<FName>& NewIndicatorItems)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetNewIndicatorCategory", 24)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewIndicatorItems, TArray<FName>, 0x8)
        }
        int32 GetNewFactCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetNewFactCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static bool GetMutatedMKBAxisMappingsByName(FName& AxisName, TArray<FKey>& ForbiddenKeys, FInputAxisKeyMapping& OutPosMain, FInputAxisKeyMapping& OutFakePosMain, FInputAxisKeyMapping& OutPosAlt, FInputAxisKeyMapping& OutNegMain, FInputAxisKeyMapping& OutFakeNegMain, FInputAxisKeyMapping& OutNegAlt, bool bTranspose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetMutatedMKBAxisMappingsByName", 362)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x168)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ForbiddenKeys, TArray<FKey>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPosMain, FInputAxisKeyMapping, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFakePosMain, FInputAxisKeyMapping, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPosAlt, FInputAxisKeyMapping, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNegMain, FInputAxisKeyMapping, 0xC0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFakeNegMain, FInputAxisKeyMapping, 0xF8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNegAlt, FInputAxisKeyMapping, 0x130)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x169)
        }
        static bool GetMKBAxisPairsByName(FName& AxisName, FInputAxisKeyMapping& OutPositivePrimary, FInputAxisKeyMapping& OutPositiveAlternative, FInputAxisKeyMapping& OutNegativePrimary, FInputAxisKeyMapping& OutNegativeAlternative, bool bTranspose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetMKBAxisPairsByName", 234)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0xE8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPositivePrimary, FInputAxisKeyMapping, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPositiveAlternative, FInputAxisKeyMapping, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNegativePrimary, FInputAxisKeyMapping, 0x78)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNegativeAlternative, FInputAxisKeyMapping, 0xB0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE9)
        }
        static bool GetMKBActionPairByName(FName ActionName, FInputActionKeyMapping& OutPrimary, FInputActionKeyMapping& OutAlternative, bool bTranspose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetMKBActionPairByName", 122)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(ActionName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x78)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPrimary, FInputActionKeyMapping, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAlternative, FInputActionKeyMapping, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x79)
        }
        bool GetMastermindTutorialInfo(FMastermindTutorialInfo& outMastermindTutorialInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetMastermindTutorialInfo", 105)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outMastermindTutorialInfo, FMastermindTutorialInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x68)
        }
        bool GetMastermindScreenInfo(FMastermindScreenInfo& outMastermindScreenInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetMastermindScreenInfo", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outMastermindScreenInfo, FMastermindScreenInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool GetMastermindPopupInfo(FMastermindPopupInfo& outMastermindPopupInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetMastermindPopupInfo", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outMastermindPopupInfo, FMastermindPopupInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        UMapSubSystem* GetMapSubSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetMapSubSystem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapSubSystem*, 0x0)
        }
        EInputDeviceUsed GetLastUsedInputDevice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetLastUsedInputDevice", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EInputDeviceUsed, 0x0)
        }
        static void GetKeyIdsFromActionId(FString& ActionId, TArray<FString>& OutKeyIds, bool Transpose, bool ForceGamepadKeys, bool ForceMouseKeyboardKeys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetKeyIdsFromActionId", 35)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(ActionId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Transpose, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ForceGamepadKeys, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(ForceMouseKeyboardKeys, bool, 0x22)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutKeyIds, TArray<FString>, 0x10)
        }
        bool GetIsVirtualCursorShowing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetIsVirtualCursorShowing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsUIShown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetIsUIShown", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsRichPaperShowing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetIsRichPaperShowing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetIsInitialized", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetInMenuTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetInMenuTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UInGameMenuScreen* GetInGameMenuWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetInGameMenuWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInGameMenuScreen*, 0x0)
        }
        UDataTable* GetIconDataTable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetIconDataTable", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDataTable*, 0x0)
        }
        UMapHogwarts* GetHogwartsMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetHogwartsMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapHogwarts*, 0x0)
        }
        UMapHogsmeade* GetHogsmeadeMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetHogsmeadeMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapHogsmeade*, 0x0)
        }
        TArray<EPauseMenuPage> GetHiddenMenuTabs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetHiddenMenuTabs", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EPauseMenuPage>, 0x0)
        }
        bool GetHasCurtainWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetHasCurtainWidget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static TArray<FName> GetGroupMappingNames(FName GroupName, bool bAction, bool bAxis, bool bSort)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetGroupMappingNames", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(GroupName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAction, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAxis, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bSort, bool, 0xA)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x10)
        }
        UFieldGuideMenu* GetFieldGuideWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetFieldGuideWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFieldGuideMenu*, 0x0)
        }
        static EUIFactsheetMode GetFactsheetMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetFactsheetMode", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUIFactsheetMode, 0x0)
        }
        UMapDungeon* GetDungeonMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetDungeonMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapDungeon*, 0x0)
        }
        FString GetDisplayedUserTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetDisplayedUserTag", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static UMenuCursorWidget* GetCursorWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetCursorWidget", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMenuCursorWidget*, 0x0)
        }
        UWorld* GetCurrentWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetCurrentWorld", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorld*, 0x0)
        }
        UScreen* GetCompanionSelectionScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetCompanionSelectionScreen", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UScreen*, 0x0)
        }
        AActor* GetCallOutComponentTarget(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetCallOutComponentTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        FString GetBuildNumber()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetBuildNumber", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void GetAxisMappingByName(FName AxisName, TArray<FInputAxisKeyMapping>& OutMappings, bool bTranspose, bool bMouseAndKeyboardOnly, bool bIncludeUnbound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetAxisMappingByName", 27)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(AxisName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bMouseAndKeyboardOnly, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bIncludeUnbound, bool, 0x1A)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMappings, TArray<FInputAxisKeyMapping>, 0x8)
        }
        static TArray<FMenuReaderVoice> GetAvailableVoices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetAvailableVoices", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMenuReaderVoice>, 0x0)
        }
        TArray<FRPGUIInfo> GetActiveBuffData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetActiveBuffData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FRPGUIInfo>, 0x0)
        }
        static void GetActionMappingByName(FName ActionName, TArray<FInputActionKeyMapping>& OutMappings, bool bTranspose, bool bMouseAndKeyboardOnly, bool bIncludeUnbound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GetActionMappingByName", 27)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(ActionName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTranspose, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bMouseAndKeyboardOnly, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bIncludeUnbound, bool, 0x1A)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMappings, TArray<FInputActionKeyMapping>, 0x8)
        }
        static UUIManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUIManager*, 0x0)
        }
        void GameOverScreenLoaded(UScreen* Screen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:GameOverScreenLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Screen, UScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void ForceRebuildKeyMapsFromQWERTY()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ForceRebuildKeyMapsFromQWERTY", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
        }
        void ForceFGBookAssetsToBeResident(USkeletalMeshComponent* BookSK)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ForceFGBookAssetsToBeResident", 8)
            UE_COPY_PROPERTY_CUSTOM(BookSK, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FieldGuideMenuStart(ESeasonEnum PrePauseSeason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:FieldGuideMenuStart", 1)
            UE_COPY_PROPERTY_CUSTOM(PrePauseSeason, ESeasonEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeOutToColor(float Duration, FLinearColor TargetColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:FadeOutToColor", 20)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.A, 0x4, 0xC)
            UE_CALL_FUNCTION()
        }
        void FadeOutFromPhotoMode(float Duration, ESeasonEnum InSeason, bool bBackToFieldGuide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:FadeOutFromPhotoMode", 6)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSeason, ESeasonEnum, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bBackToFieldGuide, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void FadeOut(float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:FadeOut", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeIn(float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:FadeIn", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitFieldGuideWithReason(TEnumAsByte<EFieldGuideExitReasons> ExitReason, bool SkipFadeScreen, int32 CharacterID, FString& Filename, FString& FastTravelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ExitFieldGuideWithReason", 40)
            UE_COPY_PROPERTY_CUSTOM(ExitReason, TEnumAsByte<EFieldGuideExitReasons>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkipFadeScreen, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FastTravelName, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void DropLoadScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DropLoadScreen", 0)
            UE_CALL_FUNCTION()
        }
        bool DoesRightTriggerCastStupefy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DoesRightTriggerCastStupefy", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DestroyVendorWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DestroyVendorWorld", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyCompanionrWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DestroyCompanionrWorld", 0)
            UE_CALL_FUNCTION()
        }
        void DebugTriggerCollectionObtainedNotification(FName CollectionID, FName CollectionCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DebugTriggerCollectionObtainedNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void DebugTriggerCollectionKnownNotification(FName CollectionID, FName CollectionCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DebugTriggerCollectionKnownNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void DebugTriggerChallengeUpdatedNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedAmt, int32 TotalRequired)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DebugTriggerChallengeUpdatedNotification", 24)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedAmt, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void DebugTriggerChallengeUnlockedNotification(FName ChallengeID, FName ChallengeCategory, int32 TotalRequired)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DebugTriggerChallengeUnlockedNotification", 20)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void DebugTriggerChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 TotalLevels, int32 TotalInstancesForLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:DebugTriggerChallengeCompleteNotification", 28)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedLevel, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TotalLevels, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TotalInstancesForLevel, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void CycleControlModeInputCheck1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:CycleControlModeInputCheck1", 0)
            UE_CALL_FUNCTION()
        }
        void CreateHUDLog(bool pShow, FString& Group, FString& pContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:CreateHUDLog", 40)
            UE_COPY_PROPERTY_CUSTOM(pShow, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Group, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(pContext, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void CreateGameOverScreen(EUIGameOverReason Reason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:CreateGameOverScreen", 1)
            UE_COPY_PROPERTY_CUSTOM(Reason, EUIGameOverReason, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool CreateAsyncWidget(TSoftClassPtr<UScreen> ObjectPtr, FScriptDelegate& AsyncLoadCallback, bool AddToViewport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:CreateAsyncWidget", 58)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(ObjectPtr, TSoftClassPtr<UScreen>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AddToViewport, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsyncLoadCallback, FScriptDelegate, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x39)
        }
        static void CorrectInputAxisKeyIfNeeded(FInputAxisKeyMapping& InInputAxisMapping, FInputAxisKeyMapping& OutInputAxisMapping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:CorrectInputAxisKeyIfNeeded", 112)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InInputAxisMapping, FInputAxisKeyMapping, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInputAxisMapping, FInputAxisKeyMapping, 0x38)
        }
        void ClearPauseMenuPageBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ClearPauseMenuPageBP", 0)
            UE_CALL_FUNCTION()
        }
        void ClearPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ClearPath", 0)
            UE_CALL_FUNCTION()
        }
        void ClearNewIndicatorItem(FName CategoryName, FName ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ClearNewIndicatorItem", 16)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearNewIndicatorCategory(FName CategoryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ClearNewIndicatorCategory", 8)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearHintMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ClearHintMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCurrentLocationName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ClearCurrentLocationName", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeMenuPage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ChangeMenuPage", 0)
            UE_CALL_FUNCTION()
        }
        void ChallengeResultsScreenLoaded(UScreen* Screen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:ChallengeResultsScreenLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Screen, UScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CanPlayIntroNormally()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:CanPlayIntroNormally", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanBackOutOfAvatarCreator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:CanBackOutOfAvatarCreator", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BuildNavPointsUsingActors(TArray<AActor*>& Actors, float Width, float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:BuildNavPointsUsingActors", 24)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
        }
        void AppendNavPointsUsingActors(TArray<AActor*>& Actors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AppendNavPointsUsingActors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
        }
        void AnimateTrackingInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AnimateTrackingInfo", 0)
            UE_CALL_FUNCTION()
        }
        void AlertComponentWidget(AActor* Target, EWidgetType WidgetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AlertComponentWidget", 9)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WidgetType, EWidgetType, 0x8)
            UE_CALL_FUNCTION()
        }
        void AdvanceTime(FTimespan DeltaTimeAdvance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AdvanceTime", 8)
            UE_CALL_FUNCTION()
        }
        static void AddTextTickerNotification(FString& NotificationText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AddTextTickerNotification", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIManager")
            UE_COPY_PROPERTY_CUSTOM(NotificationText, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddPathStartEnd(FVector Start, FVector End, float Width, float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AddPathStartEnd", 32)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x1C)
            UE_CALL_FUNCTION()
        }
        void AddPathPoints(TArray<FVector>& PathPoints, float Width, float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AddPathPoints", 24)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathPoints, TArray<FVector>, 0x0)
        }
        void AddPathEnd(FVector End, float Width, float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AddPathEnd", 20)
            UE_COPY_VECTOR(End, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddNewIndicatorItem(FName CategoryName, FName ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AddNewIndicatorItem", 16)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddNavPathPoints(TArray<FVector>& PathPoints, float Width, float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIManager:AddNavPathPoints", 24)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathPoints, TArray<FVector>, 0x0)
        }
    };


}
