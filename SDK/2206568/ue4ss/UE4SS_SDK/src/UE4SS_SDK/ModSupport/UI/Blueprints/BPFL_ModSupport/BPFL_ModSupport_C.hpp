#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/PersistentData/CharacterSaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreFileSize.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModStatus.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_ModSupport_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void CanUninstallMod(FInstallProgressMod& InstallProgressMod, UObject* __WorldContext, bool& CanUninstallMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:CanUninstallMod", 1313)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CanUninstallMod, bool, 0x520)
        }
        static void HasSpaceToInstall(int64 DiskSpaceBytes, FCFCoreMod& CFCoreMod, UObject* __WorldContext, bool& HasSpace)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:HasSpaceToInstall", 521)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(DiskSpaceBytes, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x200)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CFCoreMod, FCFCoreMod, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HasSpace, bool, 0x208)
        }
        static void GetModSize(FCFCoreMod& CFCoreMod, UObject* __WorldContext, FCFCoreFileSize& SizeStruct, FText& SizeText, int64& SizeBytes)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetModSize", 560)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x1F8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CFCoreMod, FCFCoreMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeStruct, FCFCoreFileSize, 0x200)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeText, FText, 0x210)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeBytes, int64, 0x228)
        }
        static void CanModBeStaged(FInstallProgressMod& InstallProgressMod, int64 CFUserId, UObject* __WorldContext, bool& CanBeStaged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:CanModBeStaged", 1321)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(CFUserId, int64, 0x518)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x520)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CanBeStaged, bool, 0x528)
        }
        static void IsModInstalledFromId(int64 modId, UObject* __WorldContext, bool& IsInstalled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:IsModInstalledFromId", 17)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsInstalled, bool, 0x10)
        }
        static void IsModAvailableAndErrorFree(FInstallProgressMod& InstallProgressMod, UObject* __WorldContext, bool& IsAvailableAndErrorFree)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:IsModAvailableAndErrorFree", 1313)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsAvailableAndErrorFree, bool, 0x520)
        }
        static void IsCFUserModAuthor(FInstallProgressMod InstallProgressMod, int64 CFUserId, UObject* __WorldContext, bool& IsAuthor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:IsCFUserModAuthor", 1321)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(CFUserId, int64, 0x518)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x520)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsAuthor, bool, 0x528)
        }
        static void CanUpdateMod(FInstallProgressMod& InstallProgressMod, int64 CFUserId, UObject* __WorldContext, bool& CanUpdateMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:CanUpdateMod", 1321)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(CFUserId, int64, 0x518)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x520)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CanUpdateMod, bool, 0x528)
        }
        static void GetErrorDisclaimerText(FInstallProgressMod InstallProgressMod, UObject* __WorldContext, FString& TitleLocKey, FString& DescriptionLocKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetErrorDisclaimerText", 1344)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TitleLocKey, FString, 0x520)
            UE_COPY_OUT_PROPERTY_CUSTOM(DescriptionLocKey, FString, 0x530)
        }
        static void CanInstallMod(FInstallProgressMod& InstallProgressMod, int64 CFUserId, UObject* __WorldContext, bool& CanInstallMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:CanInstallMod", 1321)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(CFUserId, int64, 0x518)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x520)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CanInstallMod, bool, 0x528)
        }
        static void GetHouseFromHouseString(FString& houseString, UObject* __WorldContext, TEnumAsByte<HouseIds>& House)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetHouseFromHouseString", 25)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(houseString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(House, TEnumAsByte<HouseIds>, 0x18)
        }
        static void GetCharacterSavegamefromId(int32 CharacterID, UObject* __WorldContext, FCharacterSaveGameInfo& SaveData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetCharacterSavegamefromId", 896)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SaveData, FCharacterSaveGameInfo, 0x10)
        }
        static void ModEqualsMod(FInstallProgressMod Mod1, FInstallProgressMod Mod2, UObject* __WorldContext, bool& Equals)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:ModEqualsMod", 2617)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, Mod1.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, Mod1.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, Mod1.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, Mod1.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, Mod1.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, Mod1.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, Mod1.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, Mod1.ModSlotRef, 0x0, 0x510)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, Mod2.mod, 0x518, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, Mod2.progress, 0x518, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, Mod2.installStatus, 0x518, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, Mod2.DynamicImage, 0x518, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, Mod2.ShowcaseImages, 0x518, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, Mod2.Screenshots_Info, 0x518, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, Mod2.Categories, 0x518, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, Mod2.ModSlotRef, 0x518, 0x510)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0xA30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Equals, bool, 0xA38)
        }
        static void GetCFCoreModStatus(FInstallProgressMod InstallProgressMod, UObject* __WorldContext, ECFCoreModStatus& status)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetCFCoreModStatus", 1313)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(status, ECFCoreModStatus, 0x520)
        }
        static void GetModRatingDetails(FInstallProgressMod& ModInfo, UObject* __WorldContext, FText& RatingInText, float& rating, int64& TotalRatings, int64& PositiveRatings, int64& NegativeRatings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetModRatingDetails", 1368)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RatingInText, FText, 0x520)
            UE_COPY_OUT_PROPERTY_CUSTOM(rating, float, 0x538)
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalRatings, int64, 0x540)
            UE_COPY_OUT_PROPERTY_CUSTOM(PositiveRatings, int64, 0x548)
            UE_COPY_OUT_PROPERTY_CUSTOM(NegativeRatings, int64, 0x550)
        }
        static void FormatModName(FString& ModName, UObject* __WorldContext, FString& FormattedName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:FormatModName", 40)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(ModName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FormattedName, FString, 0x18)
        }
        static void GetModLogoURL(FCFCoreMod CFCoreMod, UObject* __WorldContext, FString& LogoURL)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetModLogoURL", 528)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.gameId, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CFCoreMod.gamePopularityRank, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreMod.Name, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreMod.slug, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModLinks, CFCoreMod.links, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreMod.summary, 0x0, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModStatus, CFCoreMod.status, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.downloadCount, 0x0, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreMod.isFeatured, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CFCoreMod.classId, 0x0, 0xAC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CFCoreMod.primaryCategoryId, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, CFCoreMod.Categories, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAuthor>, CFCoreMod.authors, 0x0, 0xC8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModAsset, CFCoreMod.logo, 0x0, 0xD8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, CFCoreMod.screenshots, 0x0, 0x128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, CFCoreMod.videos, 0x0, 0x138)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.mainFileId, 0x0, 0x148)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFile>, CFCoreMod.latestFiles, 0x0, 0x150)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFileIndex>, CFCoreMod.latestFilesIndexes, 0x0, 0x160)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, CFCoreMod.dateCreated, 0x0, 0x170)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, CFCoreMod.dateModified, 0x0, 0x178)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, CFCoreMod.dateReleased, 0x0, 0x180)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreMod.allowModDistribution, 0x0, 0x188)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreMod.isAvailable, 0x0, 0x189)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRatingDetails, CFCoreMod.RatingDetails, 0x0, 0x190)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPremiumDetails, CFCoreMod.PremiumDetails, 0x0, 0x1B0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x1F8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LogoURL, FString, 0x200)
        }
        static void GetModPackagePath(FString& ModName, UObject* __WorldContext, FString& PackagePath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetModPackagePath", 40)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(ModName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PackagePath, FString, 0x18)
        }
        static void GetModIds(TArray<FInstallProgressMod>& InstallProgressMods, UObject* __WorldContext, TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetModIds", 40)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMods, TArray<FInstallProgressMod>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x18)
        }
        static void GetModId(FInstallProgressMod InstallProgressMod, UObject* __WorldContext, int64& modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:GetModId", 1320)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modId, int64, 0x520)
        }
        static void IsModInstalled(FInstallProgressMod ModInfo, UObject* __WorldContext, bool& Installed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Blueprints/BPFL_ModSupport.BPFL_ModSupport_C:IsModInstalled", 1313)
            UE_SET_STATIC_SELF("/ModSupport/UI/Blueprints/BPFL_ModSupport.Default__BPFL_ModSupport_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModInfo.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModInfo.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModInfo.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModInfo.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModInfo.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModInfo.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModInfo.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModInfo.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Installed, bool, 0x520)
        }
    };


}
