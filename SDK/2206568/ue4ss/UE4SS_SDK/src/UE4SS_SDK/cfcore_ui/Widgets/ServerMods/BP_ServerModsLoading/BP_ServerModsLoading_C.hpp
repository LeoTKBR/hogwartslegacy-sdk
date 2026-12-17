#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/ELibraryProgressState.hpp>
#include <UE4SS_SDK/Script/cfcore/File.hpp>
#include <UE4SS_SDK/Script/cfcore/InstalledMod.hpp>
#include <UE4SS_SDK/Script/cfcore/LibraryProgress.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsUpdateProgress.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UProgressBar;
    class UTextBlock;
    class UUI_Button_Ark_Global_Back_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x428 (unaligned: 0x428, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_ServerModsLoading_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeIn{}; // 0x270
        UTextBlock* DOUNLOADING_PROGGRESS{}; // 0x278
        UTextBlock* DOWNLOAD_MODS_COUNT{}; // 0x280
        UImage* Image_177{}; // 0x288
        UImage* IMG_Background{}; // 0x290
        UProgressBar* ProgressBar_102{}; // 0x298
        UTextBlock* TEXT_MODS_DOWNLOAD_COUNT{}; // 0x2A0
        UTextBlock* TEXT_PERCENT{}; // 0x2A8
        UTextBlock* TEXT_ServerName{}; // 0x2B0
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Back{}; // 0x2B8
        TArray<FInstallProgressMod> ModstoDownload{}; // 0x2C0
        int32 ModIndex{}; // 0x2D0
        uint8 padding_1[0x4]{}; // 0x2D4
        FMulticastScriptDelegate BackEvent{}; // 0x2D8
        FMulticastScriptDelegate CompetedEvent{}; // 0x2E8
        FMulticastScriptDelegate ErrorEvent{}; // 0x2F8
        TMap<int64, FInstallProgressMod> ModsById{}; // 0x308
        TMap<int64, FFile> FileById{}; // 0x358
        FText InstallingDots{}; // 0x3A8
        int64 TotalModsSize{}; // 0x3C0
        TMap<int64, int64> TempCurrentModsSize{}; // 0x3C8
        int64 CurrentModsSize{}; // 0x418
        int32 Errors{}; // 0x420
        int32 Success{}; // 0x424

        // Functions.
        void PlayFadeInAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:PlayFadeInAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void AddToProgressSize(int64& Key, int64& Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:AddToProgressSize", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, int64, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int64, 0x8)
        }
        void AssureClientModsUpdated_OnUpdatedFinished(TArray<FInstalledMod>& installed_mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:AssureClientModsUpdated_OnUpdatedFinished", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(installed_mods, TArray<FInstalledMod>, 0x0)
        }
        void AssureClientModsUpdated_OnProgress(FModsUpdateProgress& UpdateProgress, FLibraryProgress& ModInstallProgress, FCFCoreMod& mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:AssureClientModsUpdated_OnProgress", 576)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UpdateProgress, FModsUpdateProgress, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInstallProgress, FLibraryProgress, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x48)
        }
        void DownloadAllModsByFileIDs(FText serverName, TArray<int64>& ModsToDownload, TArray<FInstallProgressMod>& ModstoDownload)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:DownloadAllModsByFileIDs", 56)
            UE_COPY_PROPERTY_CUSTOM(serverName, FText, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsToDownload, TArray<int64>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(ModstoDownload, TArray<FInstallProgressMod>, 0x28)
        }
        void UpdateDownloadingProggressText(int64 modId, int64 fileId, ELibraryProgressState PregressState, int32 progress, int64 transferredBytes)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:Update Downloading Proggress Text", 32)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fileId, int64, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PregressState, ELibraryProgressState, 0x10)
            UE_COPY_PROPERTY_CUSTOM(progress, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(transferredBytes, int64, 0x18)
            UE_CALL_FUNCTION()
        }
        void UpdateTexts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:UpdateTexts", 0)
            UE_CALL_FUNCTION()
        }
        void CalculateTatalModsSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:CalculateTatalModsSize", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateProgressBar()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:UpdateProgressBar", 0)
            UE_CALL_FUNCTION()
        }
        void GetDelegate(FScriptDelegate& BackDelegate, FScriptDelegate& CompletedDelegate, FScriptDelegate& errorDelegate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:GetDelegate", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BackDelegate, FScriptDelegate, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletedDelegate, FScriptDelegate, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(errorDelegate, FScriptDelegate, 0x20)
        }
        void CheckIfAllDownloaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:CheckIfAllDownloaded", 0)
            UE_CALL_FUNCTION()
        }
        void ParsingModsFile(FCFCoreMod mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:ParsingModsFile", 504)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, mod.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, mod.gameId, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, mod.gamePopularityRank, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, mod.Name, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, mod.slug, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModLinks, mod.links, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, mod.summary, 0x0, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModStatus, mod.status, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, mod.downloadCount, 0x0, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, mod.isFeatured, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, mod.classId, 0x0, 0xAC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, mod.primaryCategoryId, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, mod.Categories, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAuthor>, mod.authors, 0x0, 0xC8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModAsset, mod.logo, 0x0, 0xD8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, mod.screenshots, 0x0, 0x128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, mod.videos, 0x0, 0x138)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, mod.mainFileId, 0x0, 0x148)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFile>, mod.latestFiles, 0x0, 0x150)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFileIndex>, mod.latestFilesIndexes, 0x0, 0x160)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, mod.dateCreated, 0x0, 0x170)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, mod.dateModified, 0x0, 0x178)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, mod.dateReleased, 0x0, 0x180)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, mod.allowModDistribution, 0x0, 0x188)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, mod.isAvailable, 0x0, 0x189)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRatingDetails, mod.RatingDetails, 0x0, 0x190)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPremiumDetails, mod.PremiumDetails, 0x0, 0x1B0)
            UE_CALL_FUNCTION()
        }
        void ParsingMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:ParsingMods", 0)
            UE_CALL_FUNCTION()
        }
        void SetDounloadingCountText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:SetDounloadingCountText", 0)
            UE_CALL_FUNCTION()
        }
        void ModInstallingError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:ModInstallingError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ModInstallingSuccess(FInstalledMod& InstalledMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:ModInstallingSuccess", 1088)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstalledMod, FInstalledMod, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:OnSuccess", 0)
            UE_CALL_FUNCTION()
        }
        void OnError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:OnError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ControllerAction(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:ControllerAction", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void DelayComplition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:DelayComplition", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsLoading_UI_Button_Ark_Global_Back_C_0_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:BndEvt__BP_ServerModsLoading_UI_Button_Ark_Global_Back_C_0_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_ServerModsLoading(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:ExecuteUbergraph_BP_ServerModsLoading", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ErrorEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:ErrorEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CompetedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:CompetedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BackEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsLoading.BP_ServerModsLoading_C:BackEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
