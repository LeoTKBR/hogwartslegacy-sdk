#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModSupport/UIModConfig.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPopupScreen;
    class UUI_BP_ModListHeader_C;
    class UUI_BP_ModStageButton_C;
    class UUI_BP_ModTutorialSaveGame_C;
    class UUI_BP_Saves_C;
    class UUI_BP_SimpleScrollBox_C;
    class UVerticalBox;
    class UWidget;

    // Super Size: 0x268
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Saves_RightColumn_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_ModListHeader_C* ActiveModsHeader{}; // 0x268
        UVerticalBox* InactiveMods{}; // 0x270
        UUI_BP_ModListHeader_C* InactiveModsHeader{}; // 0x278
        UVerticalBox* InactiveModsVB{}; // 0x280
        UUI_BP_SimpleScrollBox_C* installedMods{}; // 0x288
        UVerticalBox* StagedMods{}; // 0x290
        UUI_BP_Saves_C* SaveTab{}; // 0x298
        TMap<int64, FUIModConfig> CurrentModConfigs{}; // 0x2A0
        UUI_BP_ModStageButton_C* currentHoveredBtn{}; // 0x2F0
        FString TutorialSaveSlotName{}; // 0x2F8
        FMulticastScriptDelegate OnStageButtonHovered{}; // 0x308
        FMulticastScriptDelegate OnStageButtonUnhovered{}; // 0x318

        // Functions.
        void CreateStageButton(int64 modId, bool IsStaged, int32 StageOrder)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:CreateStageButton", 16)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsStaged, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(StageOrder, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void GetEnabledStageButtons(TArray<UWidget*>& EnabledStageButtons)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetEnabledStageButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EnabledStageButtons, TArray<UWidget*>, 0x0)
        }
        void GetStageButtons(TArray<UWidget*>& buttons)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetStageButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(buttons, TArray<UWidget*>, 0x0)
        }
        void GetCanStageMod(FInstallProgressMod ModInfo, bool& CanStage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetCanStageMod", 1305)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModInfo.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModInfo.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModInfo.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModInfo.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModInfo.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModInfo.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModInfo.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModInfo.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanStage, bool, 0x518)
        }
        void HandleTutorialCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:HandleTutorialCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void TryShowActivateModTutorial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:TryShowActivateModTutorial", 0)
            UE_CALL_FUNCTION()
        }
        void GetTutorialSaveGame(UUI_BP_ModTutorialSaveGame_C*& TutorialSaveGame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetTutorialSaveGame", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TutorialSaveGame, UUI_BP_ModTutorialSaveGame_C*, 0x0)
        }
        void MoveCurrentModOrderByOne(bool IsUp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:MoveCurrentModOrderByOne", 1)
            UE_COPY_PROPERTY_CUSTOM(IsUp, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveModOrderByOne(int64 modId, bool IsUp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:MoveModOrderByOne", 9)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUp, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetModActiveState(UUI_BP_ModStageButton_C* modButton, bool& IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetModActiveState", 9)
            UE_COPY_PROPERTY_CUSTOM(modButton, UUI_BP_ModStageButton_C*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsActive, bool, 0x8)
        }
        void RefreshStageButtonStatuses()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:RefreshStageButtonStatuses", 0)
            UE_CALL_FUNCTION()
        }
        void ClearStageButtonList(bool ShowInactiveMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:ClearStageButtonList", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowInactiveMods, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetOrderConfigFromCurrentConfig(TMap<int64, int32>& Orders)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetOrderConfigFromCurrentConfig", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Orders, UE_WITH_OUTER(TMap, int64, int32), 0x0)
        }
        void UpdateOrderinCurrentConfig()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:UpdateOrderinCurrentConfig", 0)
            UE_CALL_FUNCTION()
        }
        void GetNumStagedFromCurrentConfig(int32& NumStagedMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetNumStagedFromCurrentConfig", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NumStagedMod, int32, 0x0)
        }
        void GetOrderedArrayFromCurrentConfig(TArray<FUIModConfig>& SortedArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetOrderedArrayFromCurrentConfig", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SortedArray, TArray<FUIModConfig>, 0x0)
        }
        void GetConfigMapStaged(TArray<int64>& ModsToStage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetConfigMapStaged", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsToStage, TArray<int64>, 0x0)
        }
        void GetConfigMapUnstageAll(TMap<int64, FUIModConfig>& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetConfigMapUnstageAll", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, UE_WITH_OUTER(TMap, int64, FUIModConfig), 0x0)
        }
        void GetConfigMap(bool OverwriteExistingConfig, TMap<int64, FUIModConfig>& Configs)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetConfigMap", 88)
            UE_COPY_PROPERTY_CUSTOM(OverwriteExistingConfig, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Configs, UE_WITH_OUTER(TMap, int64, FUIModConfig), 0x8)
        }
        void GetConfigMapFromInstalled(TMap<int64, FUIModConfig>& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:GetConfigMapFromInstalled", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, UE_WITH_OUTER(TMap, int64, FUIModConfig), 0x0)
        }
        void UpdateStageButtonList(TMap<int64, FUIModConfig> ModConfig, bool ShowInactiveMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:UpdateStageButtonList", 81)
            UE_COPY_PROPERTY_CUSTOM(ModConfig, TMap<int64, FUIModConfig>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowInactiveMods, bool, 0x50)
            UE_CALL_FUNCTION()
        }
        void OnModStageResponse(bool Succeed, UUI_BP_ModStageButton_C* ModStageButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:OnModStageResponse", 16)
            UE_COPY_PROPERTY_CUSTOM(Succeed, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ModStageButton, UUI_BP_ModStageButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnModUnStageResponse(bool Succeed, UUI_BP_ModStageButton_C* ModStageButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:OnModUnStageResponse", 16)
            UE_COPY_PROPERTY_CUSTOM(Succeed, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ModStageButton, UUI_BP_ModStageButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddOrMoveStageButton(UWidget* modButton, bool ActiveSection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:AddOrMoveStageButton", 9)
            UE_COPY_PROPERTY_CUSTOM(modButton, UWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActiveSection, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleStageButtonPressed(bool IsChecked, UUI_BP_ModStageButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:HandleStageButtonPressed", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModStageButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleStageButtonUnhovered(UUI_BP_ModStageButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:HandleStageButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModStageButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleStageButtonHovered(UUI_BP_ModStageButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:HandleStageButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModStageButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Init(UUI_BP_Saves_C* newSaveTab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:Init", 8)
            UE_COPY_PROPERTY_CUSTOM(newSaveTab, UUI_BP_Saves_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStageButtonUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:OnStageButtonUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnStageButtonHovered__DelegateSignature(int64 modId, bool IsStaged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Save/UI_BP_Saves_RightColumn.UI_BP_Saves_RightColumn_C:OnStageButtonHovered__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsStaged, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
