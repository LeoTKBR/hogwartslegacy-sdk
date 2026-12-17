#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/cfcore/AssureServerModsUpdatedParams.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiRequestPagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreFileSize.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreGetCategoriesFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettings.hpp>
#include <UE4SS_SDK/Script/cfcore/CreateModFileRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/CreateModRequest.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreChangelogMarkupType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreFileReleaseType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreMakrupType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModLoaderType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModsSearchSortField.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCorePremiumFilterType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreSortOrder.hpp>
#include <UE4SS_SDK/Script/cfcore/ExternalAuthAdditionalInfo.hpp>
#include <UE4SS_SDK/Script/cfcore/ModFileCookingOptions.hpp>
#include <UE4SS_SDK/Script/cfcore/UpdateModRequest.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FUpdateModRequest MakeUpdateModRequest(int64 class_id, FString& Name, FString& summary, ECFCoreMakrupType description_type, FString& Description, int64 primary_category_id, TArray<int64>& game_category_ids, bool is_experimental)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeUpdateModRequest", 192)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(class_id, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(summary, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(description_type, ECFCoreMakrupType, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(primary_category_id, int64, 0x40)
            UE_COPY_PROPERTY_CUSTOM(is_experimental, bool, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(game_category_ids, TArray<int64>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(FUpdateModRequest, 0x60)
        }
        static FCFCoreSettings MakeSettingsFromProjectConfig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeSettingsFromProjectConfig", 224)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreSettings, 0x0)
        }
        static FCFCoreSettings MakeSettings(FString& default_language, int64 game_id, FString& api_key, FString& mods_directory, FString& user_data_directory, int32 max_concurrent_installations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeSettings", 304)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(default_language, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(game_id, int64, 0x10)
            UE_COPY_PROPERTY_CUSTOM(api_key, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(mods_directory, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(user_data_directory, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(max_concurrent_installations, int32, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreSettings, 0x50)
        }
        static FCFCoreSearchModsFilter MakeSearchModsFilter(int32 class_id, int32 category_id, FString& game_version, FString& search_filter, ECFCoreModsSearchSortField sort_field, ECFCoreSortOrder sort_order, ECFCoreModLoaderType mod_loader_type, int32 game_version_type_id, ECFCorePremiumFilterType premiumFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeSearchModsFilter", 128)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(class_id, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(category_id, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(game_version, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(search_filter, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(sort_field, ECFCoreModsSearchSortField, 0x28)
            UE_COPY_PROPERTY_CUSTOM(sort_order, ECFCoreSortOrder, 0x29)
            UE_COPY_PROPERTY_CUSTOM(mod_loader_type, ECFCoreModLoaderType, 0x2A)
            UE_COPY_PROPERTY_CUSTOM(game_version_type_id, int32, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(premiumFilter, ECFCorePremiumFilterType, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreSearchModsFilter, 0x38)
        }
        static FCFCoreGetCategoriesFilter MakeGetCategoriesFilter(int32 class_id)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeGetCategoriesFilter", 12)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(class_id, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreGetCategoriesFilter, 0x4)
        }
        static FExternalAuthAdditionalInfo MakeExternalAuthAdditionalInfo(FDateTime eulaAcceptTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeExternalAuthAdditionalInfo", 32)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FExternalAuthAdditionalInfo, 0x8)
        }
        static FCreateModRequest MakeCreateModRequest(int64 class_id, FString& Name, FString& summary, ECFCoreMakrupType description_type, FString& Description, int64 primary_category_id, TArray<int64>& game_category_ids, bool is_experimental)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeCreateModRequest", 192)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(class_id, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(summary, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(description_type, ECFCoreMakrupType, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(primary_category_id, int64, 0x40)
            UE_COPY_PROPERTY_CUSTOM(is_experimental, bool, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(game_category_ids, TArray<int64>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(FCreateModRequest, 0x60)
        }
        static FCreateModFileRequest MakeCreateModFileRequest(ECFCoreChangelogMarkupType changelog_type, FString& changelog, FString& Filename, FString& DisplayName, TArray<int64>& gameVersionIds, ECFCoreFileReleaseType releaseType, FModFileCookingOptions& cookingOptions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeCreateModFileRequest", 216)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(changelog_type, ECFCoreChangelogMarkupType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(changelog, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DisplayName, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(releaseType, ECFCoreFileReleaseType, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(gameVersionIds, TArray<int64>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(cookingOptions, FModFileCookingOptions, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(FCreateModFileRequest, 0x68)
        }
        static FAssureServerModsUpdatedParams MakeAssureServerModsUpdatedParams(TArray<int64>& modIds, TArray<int64>& devModIds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeAssureServerModsUpdatedParams", 64)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(devModIds, TArray<int64>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FAssureServerModsUpdatedParams, 0x20)
        }
        static FCFCoreApiRequestPagination MakeApiRequestPagination(int32 Index, int32 page_size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:MakeApiRequestPagination", 16)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(page_size, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreApiRequestPagination, 0x8)
        }
        static FString FormatFileSize(int64 Bytes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:FormatFileSize", 24)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Bytes, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static int64 ExtractIdFromExtraData(FString& InExtraData, FString& InFieldName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:ExtractIdFromExtraData", 40)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InExtraData, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFieldName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x20)
        }
        static FCFCoreFileSize BreakFileSize(int64 Bytes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore.CFCoreBPLibrary:BreakFileSize", 20)
            UE_SET_STATIC_SELF("/Script/cfcore.Default__CFCoreBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Bytes, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreFileSize, 0x8)
        }
    };


}
