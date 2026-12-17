#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/PhoenixUGC/UGCPackage.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCompositeDataTable;
    class UCustomizableCharacterDefinition;
    class UDataTable;
    class UModCompositeDataTable;
    class UModMutator;

    // Super Size: 0x28
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UUGCRegistry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FUGCPackage> UGCPackages{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x38
        TArray<UModMutator*> RegisteredMutators{}; // 0x40
        TMap<UCustomizableCharacterDefinition*, UCustomizableCharacterDefinition*> RegisteredModifiedCCDs{}; // 0x50
        TMap<UDataTable*, UModCompositeDataTable*> ModdedTables{}; // 0xA0
        TMap<FName, FName> GearAppearanceIDsToModNameMap{}; // 0xF0
        TMap<FName, FName> CustomizableCharacterDefNamesToModNameMap{}; // 0x140

        // Functions.
        UCompositeDataTable* GetModTableForBaseTable(UDataTable* BaseTable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.UGCRegistry:GetModTableForBaseTable", 16)
            UE_COPY_PROPERTY_CUSTOM(BaseTable, UDataTable*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositeDataTable*, 0x8)
        }
        bool ApplyAllOverridesInPackage(FUGCPackage Package)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.UGCRegistry:ApplyAllOverridesInPackage", 129)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.ContentDir, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.PackagePath, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.BaseDir, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.EngineVersion, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.Author, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.Description, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Package.modId, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Package.Version, 0x0, 0x78)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x80)
        }
        void ApplyAllCVarModifiersInPackage(FUGCPackage Package)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.UGCRegistry:ApplyAllCVarModifiersInPackage", 128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.ContentDir, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.PackagePath, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.BaseDir, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.EngineVersion, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.Author, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Package.Description, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Package.modId, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Package.Version, 0x0, 0x78)
            UE_CALL_FUNCTION()
        }
    };


}
