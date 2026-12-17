#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreFileSize.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingVoteDirection.hpp>
#include <UE4SS_SDK/Script/cfcore/ELibraryProgressState.hpp>
#include <UE4SS_SDK/Script/cfcore/MyRatings.hpp>
#include <UE4SS_SDK/Script/cfcore/PremiumDetails.hpp>
#include <UE4SS_SDK/Script/cfcore/PremiumDetailsDiscount.hpp>
#include <UE4SS_SDK/Script/cfcore/PremiumDetailsPlatformData.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_InputDevices/ENUM_InputDevices.hpp>

namespace WSDK
{
    class UObject;
    class UTextBlock;
    class UUI_GameSlot_C;
    class UUI_ModPage_C;
    class UUI_NotificationManager_C;
    class UUI_StoreMenu_C;
    class UWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_GlobalFunctions_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetIsModAvailableandErrorFree(FInstallProgressMod ModData, UObject* __WorldContext, bool& AvailableAndErrorFree)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetIs Mod Available and Error Free", 1313)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModData.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModData.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModData.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModData.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModData.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModData.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModData.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModData.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableAndErrorFree, bool, 0x520)
        }
        static void GetUserRatingActionForMod(FMyRatings ratings, int64 ModIDToFind, UObject* __WorldContext, ECFCoreRatingVoteDirection& Output_Get)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetUserRatingActionForMod", 49)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int32>, ratings.upvotes, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int32>, ratings.downvotes, 0x0, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ModIDToFind, int64, 0x20)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output_Get, ECFCoreRatingVoteDirection, 0x30)
        }
        static void GetDateAdded(FInstallProgressMod& ModInfo, UObject* __WorldContext, FString& OutAsString, FText& OutAsText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetDateAdded", 1352)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsString, FString, 0x520)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsText, FText, 0x530)
        }
        static bool DidAllTheModsGetBought(TArray<int64>& ModsBought, TArray<int64>& ModsRequested, UObject* WorldContextObject, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:DidAllTheModsGetBought", 49)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsBought, TArray<int64>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsRequested, TArray<int64>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static void DEBUG_Premium_PurchasedMods(TArray<int64>& Array, UObject* WorldContextObject, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:DEBUG_Premium_PurchasedMods", 32)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<int64>, 0x0)
        }
        static void DEBUG_Premium_WaitingBuyResponse(TArray<int64>& Array, UObject* WorldContextObject, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:DEBUG_Premium_WaitingBuyResponse", 32)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<int64>, 0x0)
        }
        static void GetIsModPremium(FInstallProgressMod& ModInfo, UObject* __WorldContext, FPremiumDetails& PremiumDetails)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetIsModPremium", 1384)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PremiumDetails, FPremiumDetails, 0x520)
        }
        static void GetNotifManager(UObject* __WorldContext, UUI_NotificationManager_C*& Output)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetNotifManager", 16)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output, UUI_NotificationManager_C*, 0x8)
        }
        static void GetIsModPaidStatus(FInstallProgressMod& ModInfo, TArray<int64>& PurchasedModsIDs, UObject* __WorldContext, bool& premium, bool& Purchased, float& TierPrice, FString& CurrencySymbol, FPremiumDetailsPlatformData& PlatformData, FPremiumDetailsDiscount& DiscountData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetIsModPaidStatus", 1400)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x528)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PurchasedModsIDs, TArray<int64>, 0x518)
            UE_COPY_OUT_PROPERTY_CUSTOM(premium, bool, 0x530)
            UE_COPY_OUT_PROPERTY_CUSTOM(Purchased, bool, 0x531)
            UE_COPY_OUT_PROPERTY_CUSTOM(TierPrice, float, 0x534)
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrencySymbol, FString, 0x538)
            UE_COPY_OUT_PROPERTY_CUSTOM(PlatformData, FPremiumDetailsPlatformData, 0x548)
            UE_COPY_OUT_PROPERTY_CUSTOM(DiscountData, FPremiumDetailsDiscount, 0x558)
        }
        static UUI_ModPage_C* CreateModPageFromStandalone(int64 ModID, int32 DrawUIOnZOrder, UUI_GameSlot_C* UI_GameSlotRef, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:CreateModPageFromStandalone", 40)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(ModID, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DrawUIOnZOrder, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UI_GameSlotRef, UUI_GameSlot_C*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUI_ModPage_C*, 0x20)
        }
        static void GetIsModValid(FInstallProgressMod& ModInfo, UObject* __WorldContext, bool& IsValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetIsModValid", 1313)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0x520)
        }
        static void DebugMod(FInstallProgressMod& InstallProgressMod, UObject* WorldContextObject, bool DebugBroadcastEvent, EGameModsEvent Event, bool DebugInstallingUpdating, TArray<int64>& ModPurchasedIDs, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:DebugMod", 1344)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x518)
            UE_COPY_PROPERTY_CUSTOM(DebugBroadcastEvent, bool, 0x520)
            UE_COPY_PROPERTY_CUSTOM(Event, EGameModsEvent, 0x521)
            UE_COPY_PROPERTY_CUSTOM(DebugInstallingUpdating, bool, 0x522)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x538)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ModPurchasedIDs, TArray<int64>, 0x528)
        }
        static void IsThereEnoughSpacetoInstallMod(int64 DiskSpace, FInstallProgressMod& ModToInstall, UObject* __WorldContext, bool& EnoughSpace)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:Is There Enough Space to Install Mod", 1321)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(DiskSpace, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x520)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModToInstall, FInstallProgressMod, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(EnoughSpace, bool, 0x528)
        }
        static float GetProcessedBarProgress(int32 Amount, ELibraryProgressState InstallProgressState, UObject* __WorldContext, bool& MaintainPreviousValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetProcessedBarProgress", 21)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InstallProgressState, ELibraryProgressState, 0x4)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaintainPreviousValue, bool, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static void GetIsModAvailable(FInstallProgressMod& ModInfo, UObject* __WorldContext, bool& IsAvailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetIsModAvailable", 1313)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsAvailable, bool, 0x520)
        }
        static UUI_ModPage_C* CreateModPageFromID(int64 ModID, int32 DrawUIOnZOrder, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:CreateModPageFromID", 32)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(ModID, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DrawUIOnZOrder, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUI_ModPage_C*, 0x18)
        }
        static UUI_ModPage_C* CreateModPageFromStoreMenu(int64 ModID, int32 DrawUIOnZOrder, UUI_GameSlot_C* UI_GameSlotRef, UUI_StoreMenu_C* UI_StoreMenu, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:CreateModPageFromStoreMenu", 48)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(ModID, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DrawUIOnZOrder, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UI_GameSlotRef, UUI_GameSlot_C*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(UI_StoreMenu, UUI_StoreMenu_C*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUI_ModPage_C*, 0x28)
        }
        static void FormatDownloadNumber(int64 Value, UObject* __WorldContext, FText& FinalAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:FormatDownloadNumber", 40)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FinalAmount, FText, 0x10)
        }
        static void GetModVersion(FInstallProgressMod& ModInfo, UObject* __WorldContext, FText& FinalAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetModVersion", 1336)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FinalAmount, FText, 0x520)
        }
        static void GetDownloadCount(FInstallProgressMod& ModInfo, UObject* __WorldContext, FText& FinalAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetDownloadCount", 1336)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FinalAmount, FText, 0x520)
        }
        static void GetModRating(FInstallProgressMod& ModInfo, UObject* __WorldContext, FText& RatingInText, float& rating, int64& TotalRatings, int64& PositiveRatings, int64& NegativeRatings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:Get Mod Rating", 1368)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RatingInText, FText, 0x520)
            UE_COPY_OUT_PROPERTY_CUSTOM(rating, float, 0x538)
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalRatings, int64, 0x540)
            UE_COPY_OUT_PROPERTY_CUSTOM(PositiveRatings, int64, 0x548)
            UE_COPY_OUT_PROPERTY_CUSTOM(NegativeRatings, int64, 0x550)
        }
        static void GetModName(FInstallProgressMod& ModInfo, UObject* __WorldContext, FString& Name)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetModName", 1328)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FString, 0x520)
        }
        static void GetModSize(FInstallProgressMod& ModInfo, UObject* __WorldContext, FCFCoreFileSize& SizeStruct, FText& SizeInText, int64& Bytes)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:Get Mod Size", 1360)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeStruct, FCFCoreFileSize, 0x520)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeInText, FText, 0x530)
            UE_COPY_OUT_PROPERTY_CUSTOM(Bytes, int64, 0x548)
        }
        static void GetAuthorName(FInstallProgressMod& ModInfo, UObject* __WorldContext, FString& CombinedAuthorsNames)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:GetAuthorName", 1328)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CombinedAuthorsNames, FString, 0x520)
        }
        static void CreateButtonStyleFromSingleColor(FLinearColor Color, UObject* __WorldContext, FButtonStyle& ButtonStyle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:CreateButtonStyleFromSingleColor", 656)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonStyle, FButtonStyle, 0x18)
        }
        static void HEXtoByte(FString& firstvalue, FString& secondvalue, UObject* __WorldContext, uint8& InputPin1)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:HEXtoByte", 41)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(firstvalue, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(secondvalue, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputPin1, uint8, 0x28)
        }
        static void HEXtoSRGB(FString& String, UObject* __WorldContext, FColor& Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:HEXtoSRGB", 28)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FColor, 0x18)
        }
        static FString SRGBtoHEX(FColor& Color, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:SRGBtoHEX", 32)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FColor, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString ByteToHex(uint8 InputPin, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:ByteToHex", 32)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(InputPin, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static void SetFocusedWidget(UWidget* Widget, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:SetFocusedWidget", 16)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TextLimit(UTextBlock* Text, int32 Limit, FString& String, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:TextLimit", 40)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(Text, UTextBlock*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Limit, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckPlayerInputDevices(UObject* __WorldContext, TEnumAsByte<ENUM_InputDevices::Type>& UsingGamepad?)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:CheckPlayerInputDevices", 9)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UsingGamepad?, TEnumAsByte<ENUM_InputDevices::Type>, 0x8)
        }
        static void StringLimit(FString& String, int32 Limit, UObject* __WorldContext, FString& NewString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:StringLimit", 48)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Limit, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewString, FString, 0x20)
        }
        static void ErrorMessage(UObject* Object, FString& ErrorMessage, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.BPFL_GlobalFunctions_C:ErrorMessage", 32)
            UE_SET_STATIC_SELF("/cfcore_ui/Tools/Blueprints/BPFL_GlobalFunctions.Default__BPFL_GlobalFunctions_C")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ErrorMessage, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
