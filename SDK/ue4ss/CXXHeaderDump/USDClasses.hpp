#ifndef UE4SS_SDK_USDClasses_HPP
#define UE4SS_SDK_USDClasses_HPP

#include "USDClasses_enums.hpp"

struct FUsdStageOptions
{
    float MetersPerUnit;                                                              // 0x0000 (size: 0x4)
    EUsdUpAxis UpAxis;                                                                // 0x0004 (size: 0x1)

}; // Size: 0x8

class UUsdAssetCache : public UObject
{
    TMap<FString, UObject*> TransientStorage;                                         // 0x0028 (size: 0x50)
    TMap<FString, UObject*> PersistentStorage;                                        // 0x0078 (size: 0x50)
    bool bAllowPersistentStorage;                                                     // 0x00C8 (size: 0x1)
    TSet<UObject*> OwnedAssets;                                                       // 0x00D0 (size: 0x50)
    TMap<FString, UObject*> PrimPathToAssets;                                         // 0x0120 (size: 0x50)

}; // Size: 0x1E8

class UUsdAssetImportData : public UAssetImportData
{
    FString PrimPath;                                                                 // 0x0028 (size: 0x10)
    class UObject* ImportOptions;                                                     // 0x0038 (size: 0x8)

}; // Size: 0x40

class UUsdProjectSettings : public UDeveloperSettings
{
    TArray<FDirectoryPath> AdditionalPluginDirectories;                               // 0x0038 (size: 0x10)

}; // Size: 0x48

#endif
