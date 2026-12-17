#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/PrimaryAssetRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPrimaryAssetTypeInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FPrimaryAssetTypeInfo& operator=(const FPrimaryAssetTypeInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PrimaryAssetType{}; // 0x0
        TSoftClassPtr<UObject> AssetBaseClass{}; // 0x8
        UClass* AssetBaseClassLoaded{}; // 0x30
        bool bHasBlueprintClasses{}; // 0x38
        bool bIsEditorOnly{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A
        TArray<FDirectoryPath> Directories{}; // 0x40
        TArray<FSoftObjectPath> SpecificAssets{}; // 0x50
        FPrimaryAssetRules Rules{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x6C
        TArray<FString> AssetScanPaths{}; // 0x70
        bool bIsDynamicAsset{}; // 0x80
        uint8 padding_3[0x3]{}; // 0x81
        int32 NumberOfAssets{}; // 0x84

        // Functions.
    };


}
