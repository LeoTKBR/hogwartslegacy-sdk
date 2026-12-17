#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EngineSubsystem.hpp>
#include <UE4SS_SDK/Script/cfcore/AssureServerModsUpdatedParams.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiRequestPagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreGetCategoriesFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreGetModsHighlightsFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreInitializationOptions.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettings.hpp>
#include <UE4SS_SDK/Script/cfcore/CreateCookedModFileRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/CreateModFileRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/CreateModRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreExternalAuthProvider.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingVoteDirection.hpp>
#include <UE4SS_SDK/Script/cfcore/EntitlementsRedeemCodeRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/ExternalAuthAdditionalInfo.hpp>
#include <UE4SS_SDK/Script/cfcore/File.hpp>
#include <UE4SS_SDK/Script/cfcore/FinalizePurchaseRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/GamePlaySessionParams.hpp>
#include <UE4SS_SDK/Script/cfcore/GenPremiumCheckoutUrlRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/InitiatePurchaseRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/InstallModAdditionalParams.hpp>
#include <UE4SS_SDK/Script/cfcore/InstalledMod.hpp>
#include <UE4SS_SDK/Script/cfcore/MatchPlatformFilesFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/ModBrowsingFunnelParams.hpp>
#include <UE4SS_SDK/Script/cfcore/SubscribeRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/UnblockModsRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/UpdateModRequest.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreSubsystem : public WSDK::UEngineSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x30

        // Functions.
        void UpdateMod(int64 mod_id, FUpdateModRequest& update_mod_request, FString& avatar_image_filename, FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:UpdateMod", 152)
            UE_COPY_PROPERTY_CUSTOM(mod_id, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(avatar_image_filename, FString, 0x68)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x78)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(update_mod_request, FUpdateModRequest, 0x8)
        }
        void Unitialize(FScriptDelegate& OnUninitialized, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:Unitialize", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnUninitialized, FScriptDelegate, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x10)
        }
        void UninstallMod(int64 mod_id, FScriptDelegate on_uninstalled, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:UninstallMod", 40)
            UE_COPY_PROPERTY_CUSTOM(mod_id, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_uninstalled, FScriptDelegate, 0x8)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
            UE_CALL_FUNCTION()
        }
        void SynchronizeWithServer(FScriptDelegate on_success, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:SynchronizeWithServer", 32)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void SendSecurityCode(FString& email, FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:SendSecurityCode", 48)
            UE_COPY_PROPERTY_CUSTOM(email, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x20)
            UE_CALL_FUNCTION()
        }
        void PremiumModsCheck(TArray<int64>& InModIds, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:PremiumModsCheck", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InModIds, TArray<int64>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x20)
        }
        void PerformModsValidation(TArray<FInstalledMod>& installed_mods, FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:PerformModsValidation", 48)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(installed_mods, TArray<FInstalledMod>, 0x0)
        }
        void OverridePublicKey(FString& InPublicKeyPem, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:OverridePublicKey", 48)
            UE_COPY_PROPERTY_CUSTOM(InPublicKeyPem, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x20)
        }
        void Logout(FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:Logout", 32)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
        }
        void IsAuthenticated(FScriptDelegate on_is_auth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:IsAuthenticated", 16)
            UE_COPY_PROPERTY_CUSTOM(on_is_auth, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
        }
        void InstallModExtended(FCFCoreMod& InMod, FFile& InFile, FInstallModAdditionalParams& InAdditionalParams, FScriptDelegate& OnProgress, FScriptDelegate& OnInstalled, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:InstallModExtended", 904)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMod, FCFCoreMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InFile, FFile, 0x1F8)
            UE_COPY_OUT_PROPERTY_CUSTOM(InAdditionalParams, FInstallModAdditionalParams, 0x300)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnProgress, FScriptDelegate, 0x358)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnInstalled, FScriptDelegate, 0x368)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x378)
        }
        void InstallMod(FCFCoreMod mod, FScriptDelegate& on_progress, FScriptDelegate& on_installed, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:InstallMod", 552)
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
            UE_COPY_OUT_PROPERTY_CUSTOM(on_progress, FScriptDelegate, 0x1F8)
            UE_COPY_OUT_PROPERTY_CUSTOM(on_installed, FScriptDelegate, 0x208)
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x218)
        }
        void Initialize(FCFCoreSettings& Settings, FCFCoreInitializationOptions& OPTIONS, FScriptDelegate& OnInitialized, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:Initialize", 272)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, FCFCoreSettings, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OPTIONS, FCFCoreInitializationOptions, 0xE0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnInitialized, FScriptDelegate, 0xF0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x100)
        }
        void GetMyPremiumMods(FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:GetMyPremiumMods", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x10)
        }
        void GetModsDirInfo(FScriptDelegate OnModsDirInfo, FScriptDelegate OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:GetModsDirInfo", 32)
            UE_COPY_PROPERTY_CUSTOM(OnModsDirInfo, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
        }
        void GetInstalledMods(FScriptDelegate on_installed_mods, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:GetInstalledMods", 32)
            UE_COPY_PROPERTY_CUSTOM(on_installed_mods, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void GetCookerSdkVersion(FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:GetCookerSdkVersion", 32)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
        }
        void GetAuthTerms(FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:GetAuthTerms", 32)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
        }
        void GenerateAuthTokenByExternalProvider(ECFCoreExternalAuthProvider Provider, FString& external_token, FExternalAuthAdditionalInfo& additional_info, FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:GenerateAuthTokenByExternalProvider", 80)
            UE_COPY_PROPERTY_CUSTOM(Provider, ECFCoreExternalAuthProvider, 0x0)
            UE_COPY_PROPERTY_CUSTOM(external_token, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x30)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(additional_info, FExternalAuthAdditionalInfo, 0x18)
        }
        void GenerateAuthToken(FString& email, int32 security_code, FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:GenerateAuthToken", 52)
            UE_COPY_PROPERTY_CUSTOM(email, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(security_code, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x14)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x24)
            UE_CALL_FUNCTION()
        }
        void CreateModFile(int64 modId, FCreateModFileRequest& CreateModFileRequest, FString& LocalFilenameToUpload, FScriptDelegate& OnCreateModFileRequestId, FScriptDelegate& OnProgress, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:CreateModFile", 200)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocalFilenameToUpload, FString, 0x78)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreateModFileRequest, FCreateModFileRequest, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnCreateModFileRequestId, FScriptDelegate, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnProgress, FScriptDelegate, 0x98)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0xA8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0xB8)
        }
        void CreateMod(FCreateModRequest& create_mod_request, FString& avatar_image_filename, FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:CreateMod", 144)
            UE_COPY_PROPERTY_CUSTOM(avatar_image_filename, FString, 0x60)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x70)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(create_mod_request, FCreateModRequest, 0x0)
        }
        void CreateCookedModFile(int64 modId, int64 SourceFileId, FCreateCookedModFileRequest& CreateCookedModFileRequest, FString& LocalFilenameToUpload, FScriptDelegate& OnCreateModFileRequestId, FScriptDelegate& OnProgress, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:CreateCookedModFile", 112)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceFileId, int64, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocalFilenameToUpload, FString, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreateCookedModFileRequest, FCreateCookedModFileRequest, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnCreateModFileRequestId, FScriptDelegate, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnProgress, FScriptDelegate, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x60)
        }
        void CancelInstallation(int64 mod_id, FScriptDelegate on_success, FScriptDelegate on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:CancelInstallation", 40)
            UE_COPY_PROPERTY_CUSTOM(mod_id, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x8)
            UE_COPY_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
            UE_CALL_FUNCTION()
        }
        void AssureServerModsUpdated(FAssureServerModsUpdatedParams& Params, FScriptDelegate& OnProgress, FScriptDelegate& OnUpdated, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:AssureServerModsUpdated", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FAssureServerModsUpdatedParams, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnProgress, FScriptDelegate, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnUpdated, FScriptDelegate, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x40)
        }
        void AssureClientModsUpdated(TArray<int64>& ServerFileIds, FScriptDelegate& OnProgress, FScriptDelegate& OnUpdated, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:AssureClientModsUpdated", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ServerFileIds, TArray<int64>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnProgress, FScriptDelegate, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnUpdated, FScriptDelegate, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x30)
        }
        void ApiUpdateRating(int64 modId, ECFCoreRatingVoteDirection Direction, FScriptDelegate on_success, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiUpdateRating", 44)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Direction, ECFCoreRatingVoteDirection, 0x8)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x1C)
        }
        void ApiUnsubscribe(FSubscribeRequest Request, FScriptDelegate& on_success, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiUnsubscribe", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Request.modId, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
        }
        void ApiUnblockMods(FUnblockModsRequest& Request, FScriptDelegate OnResult, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiUnblockMods", 96)
            UE_COPY_PROPERTY_CUSTOM(OnResult, FScriptDelegate, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Request, FUnblockModsRequest, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x50)
        }
        void ApiSubscribe(FSubscribeRequest Request, FScriptDelegate& on_success, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiSubscribe", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Request.modId, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
        }
        void ApiSearchMods(FCFCoreSearchModsFilter Filter, FCFCoreApiRequestPagination pagination, FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiSearchMods", 112)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.classId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.categoryId, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Filter.GameVersion, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Filter.searchFilter, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModsSearchSortField, Filter.sortField, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreSortOrder, Filter.sortOrder, 0x0, 0x29)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModLoaderType, Filter.modLoaderType, 0x0, 0x2A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.gameVersionTypeId, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.authorId, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.primaryAuthorId, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCorePremiumFilterType, Filter.premiumFilterType, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Filter.modsSearchEnhancedFeatures, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.Index, 0x48, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.pageSize, 0x48, 0x4)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x50)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x60)
        }
        void ApiReportMod(int64 modId, int64 reasonId, FString& Report, FScriptDelegate on_reasons, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiReportMod", 64)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(reasonId, int64, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Report, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(on_reasons, FScriptDelegate, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x30)
        }
        void ApiRemoveRating(int64 modId, FScriptDelegate on_success, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiRemoveRating", 40)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_success, FScriptDelegate, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
        }
        void ApiMatchPlatformFiles(FMatchPlatformFilesFilter& Filter, FScriptDelegate OnResults, FScriptDelegate OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiMatchPlatformFiles", 48)
            UE_COPY_PROPERTY_CUSTOM(OnResults, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Filter, FMatchPlatformFilesFilter, 0x0)
        }
        void ApiInitiatePurchase(FInitiatePurchaseRequest& Request, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiInitiatePurchase", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Request, FInitiatePurchaseRequest, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x30)
        }
        void ApiGetVersionTypes(FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetVersionTypes", 32)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGetVersions(FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetVersions", 32)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGetReportingReasons(FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetReportingReasons", 32)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGetMyRatings(FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetMyRatings", 32)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGetMyMods(FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetMyMods", 32)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGetModsSubscriptions(FCFCoreApiRequestPagination pagination, FScriptDelegate& on_subscriptions, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetModsSubscriptions", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.Index, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.pageSize, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_subscriptions, FScriptDelegate, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
        }
        void ApiGetModsHighlightsV2(FCFCoreGetModsHighlightsFilter InFilter, FScriptDelegate OnResults, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetModsHighlightsV2", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int64>, InFilter.excludedModIds, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreGetModsHighlightsFilters, InFilter.filters, 0x0, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnResults, FScriptDelegate, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x28)
        }
        void ApiGetModsHighlights(FCFCoreGetModsHighlightsFilter InFilter, FScriptDelegate OnResults, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetModsHighlights", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int64>, InFilter.excludedModIds, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreGetModsHighlightsFilters, InFilter.filters, 0x0, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnResults, FScriptDelegate, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x28)
        }
        void ApiGetMods(TArray<int64>& modIds, FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetMods", 48)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x20)
        }
        void ApiGetModDescription(int64 modId, FScriptDelegate on_mod_desc, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetModDescription", 40)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_mod_desc, FScriptDelegate, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
        }
        void ApiGetMod(int64 modId, FScriptDelegate on_mod, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetMod", 40)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(on_mod, FScriptDelegate, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
        }
        void ApiGetMe(FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetMe", 32)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGetGame(FScriptDelegate on_game, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetGame", 32)
            UE_COPY_PROPERTY_CUSTOM(on_game, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGetFiles(TArray<int64>& fileIds, FScriptDelegate OnResults, FScriptDelegate OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetFiles", 48)
            UE_COPY_PROPERTY_CUSTOM(OnResults, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(fileIds, TArray<int64>, 0x0)
        }
        void ApiGetCategories(FCFCoreGetCategoriesFilter Filter, FScriptDelegate on_results, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetCategories", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.classId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Filter.classesOnly, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(on_results, FScriptDelegate, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x18)
        }
        void ApiGetBlockedModsDetails(FScriptDelegate on_result, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGetBlockedModsDetails", 32)
            UE_COPY_PROPERTY_CUSTOM(on_result, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGenerateTempToken(FScriptDelegate on_result, FScriptDelegate& on_error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGenerateTempToken", 32)
            UE_COPY_PROPERTY_CUSTOM(on_result, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(on_error, FScriptDelegate, 0x10)
        }
        void ApiGeneratePremiumCheckoutUrl(FGenPremiumCheckoutUrlRequest& Request, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiGeneratePremiumCheckoutUrl", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Request, FGenPremiumCheckoutUrlRequest, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x60)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x70)
        }
        void ApiFinalizePurchase(FFinalizePurchaseRequest& Request, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiFinalizePurchase", 152)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Request, FFinalizePurchaseRequest, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x78)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x88)
        }
        void ApiEntitlementsRedeemCode(FEntitlementsRedeemCodeRequest& InRequest, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:ApiEntitlementsRedeemCode", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InRequest, FEntitlementsRedeemCodeRequest, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x20)
        }
        void AnalyticsSendModBrowsingFunnelImpression(FModBrowsingFunnelParams& InParams, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:AnalyticsSendModBrowsingFunnelImpression", 120)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParams, FModBrowsingFunnelParams, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x58)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x68)
        }
        void AnalyticsSendModBrowsingFunnelAction(FModBrowsingFunnelParams& InParams, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:AnalyticsSendModBrowsingFunnelAction", 120)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParams, FModBrowsingFunnelParams, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x58)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x68)
        }
        void AnalyticsSendGamePlaySession(FGamePlaySessionParams& InParams, FScriptDelegate& OnSuccess, FScriptDelegate& OnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreSubsystem:AnalyticsSendGamePlaySession", 72)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParams, FGamePlaySessionParams, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSuccess, FScriptDelegate, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnError, FScriptDelegate, 0x38)
        }
    };


}
