#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstanceSubsystem.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiRequestPagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingVoteDirection.hpp>
#include <UE4SS_SDK/Script/cfcore/InstalledMod.hpp>
#include <UE4SS_SDK/Script/cfcore/LibraryProgress.hpp>
#include <UE4SS_SDK/Script/cfcore/MyRatings.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreUISubsystem : public WSDK::UGameInstanceSubsystem
    {
    public:
        // Properties.
        FScriptDelegate UIPurchaseModDelegate{}; // 0x30
        FScriptDelegate UIPurchaseModsDelegate{}; // 0x40
        FMyRatings UserRatings{}; // 0x50
        FScriptDelegate ModsRatingsInit{}; // 0x70
        bool bRatingsInitialized{}; // 0x80
        uint8 padding_1[0x18F]{}; // 0x81
        TArray<UObject*> Models{}; // 0x210
        uint8 padding_2[0x20]{}; // 0x220

        // Functions.
        void UpdateModRating(int64 modId, ECFCoreRatingVoteDirection Vote)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:UpdateModRating", 9)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Vote, ECFCoreRatingVoteDirection, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateMod(FCFCoreMod& mod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:UpdateMod", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void UpdateAllModRatings(FScriptDelegate& ReceivedModsRatingsInit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:UpdateAllModRatings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReceivedModsRatingsInit, FScriptDelegate, 0x0)
        }
        void UnsubscribeViewFromEvents(UObject* View, TArray<EGameModsEvent>& evts)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:UnsubscribeViewFromEvents", 24)
            UE_COPY_PROPERTY_CUSTOM(View, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evts, TArray<EGameModsEvent>, 0x8)
        }
        bool UnsubscribeViewFromEvent(UObject* View, EGameModsEvent& evt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:UnsubscribeViewFromEvent", 10)
            UE_COPY_PROPERTY_CUSTOM(View, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        bool UnregisterModelClass(UClass* modelClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:UnregisterModelClass", 9)
            UE_COPY_PROPERTY_CUSTOM(modelClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void UninstallMod(FCFCoreMod& mod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:UninstallMod", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void TryInstallMod(FInstallProgressMod& InstallProgressMod, bool bIsUploadedByLocalPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:TryInstallMod", 1305)
            UE_COPY_PROPERTY_CUSTOM(bIsUploadedByLocalPlayer, bool, 0x518)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
        }
        bool SubscribeViewToEvents(UObject* View, TArray<EGameModsEvent>& evts, bool initializeView)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:SubscribeViewToEvents", 26)
            UE_COPY_PROPERTY_CUSTOM(View, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(initializeView, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evts, TArray<EGameModsEvent>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool SubscribeViewToEvent(UObject* View, EGameModsEvent& evt, bool initializeView)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:SubscribeViewToEvent", 11)
            UE_COPY_PROPERTY_CUSTOM(View, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(initializeView, bool, 0x9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA)
        }
        static void SetMod(FCFCoreMod mod, FInstalledMod InInstalledMod, FInstalledMod& OutInstalledMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:SetMod", 2680)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreUISubsystem")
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
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, InInstalledMod.dateInstalled, 0x1F8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, InInstalledMod.dateUpdated, 0x1F8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstalledModStatus, InInstalledMod.status, 0x1F8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InInstalledMod.pathOnDisk, 0x1F8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInstalledMod.Enabled, 0x1F8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreMod, InInstalledMod.details, 0x1F8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFile, InInstalledMod.installedFile, 0x1F8, 0x228)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFile, InInstalledMod.latestUpdatedFile, 0x1F8, 0x330)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInstalledMod.dynamicContent, 0x1F8, 0x438)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInstalledMod, FInstalledMod, 0x638)
        }
        void SearchMods(FCFCoreSearchModsFilter& Filter, FCFCoreApiRequestPagination& pagination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:SearchMods", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Filter, FCFCoreSearchModsFilter, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiRequestPagination, 0x48)
        }
        void ReleaseUIController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:ReleaseUIController", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterTryInstallModResultDelegate(FScriptDelegate& tryInstallModResultDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:RegisterTryInstallModResultDelegate", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(tryInstallModResultDelegate, FScriptDelegate, 0x0)
        }
        void RegisterPurchaseModsDelegate(FScriptDelegate& PurchaseModsDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:RegisterPurchaseModsDelegate", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PurchaseModsDelegate, FScriptDelegate, 0x0)
        }
        void RegisterPurchaseModDelegate(FScriptDelegate& PurchaseModDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:RegisterPurchaseModDelegate", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PurchaseModDelegate, FScriptDelegate, 0x0)
        }
        bool RegisterModelClass(UClass* modelClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:RegisterModelClass", 9)
            UE_COPY_PROPERTY_CUSTOM(modelClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void RegisterErrorDelegate(FScriptDelegate& errorDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:RegisterErrorDelegate", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(errorDelegate, FScriptDelegate, 0x0)
        }
        void PurchaseMods(TArray<int64> ModsId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:PurchaseMods", 16)
            UE_COPY_PROPERTY_CUSTOM(ModsId, TArray<int64>, 0x0)
            UE_CALL_FUNCTION()
        }
        void PurchaseMod(int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:PurchaseMod", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUpdateModRatingError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnUpdateModRatingError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnUpdateModRating()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnUpdateModRating", 0)
            UE_CALL_FUNCTION()
        }
        void OnUninstall(FInstalledMod& InstalledMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnUninstall", 1088)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstalledMod, FInstalledMod, 0x0)
        }
        void OnSearchModsError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnSearchModsError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnSearchMods(TArray<FCFCoreMod>& mods, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnSearchMods", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, TArray<FCFCoreMod>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x10)
        }
        void OnRatingsReceived(FMyRatings& ratings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnRatingsReceived", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ratings, FMyRatings, 0x0)
        }
        void OnMyModsError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnMyModsError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnMyMods(TArray<FCFCoreMod>& mods)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnMyMods", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, TArray<FCFCoreMod>, 0x0)
        }
        void OnModUninstallError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnModUninstallError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnModInstallError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnModInstallError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnInstallProgress(FLibraryProgress& progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnInstallProgress", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(progress, FLibraryProgress, 0x0)
        }
        void OnGetMyRatingsError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnGetMyRatingsError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnGetModsByIds(TArray<FCFCoreMod>& mods)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnGetModsByIds", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, TArray<FCFCoreMod>, 0x0)
        }
        void OnGetInstalledModsError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnGetInstalledModsError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnGetInstalledMods(TArray<FInstalledMod>& installedMods)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnGetInstalledMods", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(installedMods, TArray<FInstalledMod>, 0x0)
        }
        void OnGetCookerSdkVersionError(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnGetCookerSdkVersionError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnGetCookerSdkVersion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnGetCookerSdkVersion", 0)
            UE_CALL_FUNCTION()
        }
        void OnFinishedUpdating(FInstalledMod& updatedMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnFinishedUpdating", 1088)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(updatedMod, FInstalledMod, 0x0)
        }
        void OnFinishedInstalling(FInstalledMod& InstalledMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnFinishedInstalling", 1088)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstalledMod, FInstalledMod, 0x0)
        }
        void OnCancelModInstallationSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnCancelModInstallationSuccess", 0)
            UE_CALL_FUNCTION()
        }
        void OnCancelModInstallation(FCFCoreError& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:OnCancelModInstallation", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        static FInstallProgressMod MakeFInstallProgressModFromID(int64 ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:MakeFInstallProgressModFromID", 1312)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreUISubsystem")
            UE_COPY_PROPERTY_CUSTOM(ID, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FInstallProgressMod, 0x8)
        }
        static FInstallProgressMod MakeFInstallProgressMod(FCFCoreMod& mod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:MakeFInstallProgressMod", 1808)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreUISubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FInstallProgressMod, 0x1F8)
        }
        bool IsAnyModInstalling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:IsAnyModInstalling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InstallMod(FCFCoreMod& mod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:InstallMod", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void InitializeUIController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:InitializeUIController", 0)
            UE_CALL_FUNCTION()
        }
        bool InitializeModView(UObject* View, FCFCoreMod& mod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:InitializeModView", 513)
            UE_COPY_PROPERTY_CUSTOM(View, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x200)
        }
        void GetMyMods()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:GetMyMods", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetModSize(FInstallProgressMod& InstallProgressMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:GetModSize", 1308)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x518)
        }
        bool GetModNeedsUpdate(int64 ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:GetModNeedsUpdate", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetModById(FInstallProgressMod& OutMod, int64 ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:GetModById", 1313)
            UE_COPY_PROPERTY_CUSTOM(ID, int64, 0x518)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMod, FInstallProgressMod, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x520)
        }
        void GetInstalledMods()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:GetInstalledMods", 0)
            UE_CALL_FUNCTION()
        }
        void GetCookerSdkVersion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:GetCookerSdkVersion", 0)
            UE_CALL_FUNCTION()
        }
        bool CanInstallMod(FInstallProgressMod& InstallProgressMod, bool bIsUploadedByLocalPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:CanInstallMod", 1306)
            UE_COPY_PROPERTY_CUSTOM(bIsUploadedByLocalPlayer, bool, 0x518)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x519)
        }
        void CancelModInstallation(FCFCoreMod& mod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:CancelModInstallation", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void ApiGetModsById(TArray<int64>& modIds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUISubsystem:ApiGetModsById", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
    };


}
