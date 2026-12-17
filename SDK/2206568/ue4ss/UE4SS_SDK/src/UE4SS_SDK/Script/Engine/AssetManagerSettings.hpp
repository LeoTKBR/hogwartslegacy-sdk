#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/AssetManagerRedirect.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/PrimaryAssetRulesCustomOverride.hpp>
#include <UE4SS_SDK/Script/Engine/PrimaryAssetRulesOverride.hpp>
#include <UE4SS_SDK/Script/Engine/PrimaryAssetTypeInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UAssetManagerSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        TArray<FPrimaryAssetTypeInfo> PrimaryAssetTypesToScan{}; // 0x38
        TArray<FDirectoryPath> DirectoriesToExclude{}; // 0x48
        TArray<FPrimaryAssetRulesOverride> PrimaryAssetRules{}; // 0x58
        TArray<FPrimaryAssetRulesCustomOverride> CustomPrimaryAssetRules{}; // 0x68
        bool bOnlyCookProductionAssets{}; // 0x78
        bool bShouldManagerDetermineTypeAndName{}; // 0x79
        bool bShouldGuessTypeAndNameInEditor{}; // 0x7A
        bool bShouldAcquireMissingChunksOnLoad{}; // 0x7B
        uint8 padding_1[0x4]{}; // 0x7C
        TArray<FAssetManagerRedirect> PrimaryAssetIdRedirects{}; // 0x80
        TArray<FAssetManagerRedirect> PrimaryAssetTypeRedirects{}; // 0x90
        TArray<FAssetManagerRedirect> AssetPathRedirects{}; // 0xA0
        TSet<FName> MetaDataTagsForAssetRegistry{}; // 0xB0

        // Functions.
    };


}
