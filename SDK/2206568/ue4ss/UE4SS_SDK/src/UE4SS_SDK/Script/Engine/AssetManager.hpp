#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x478 (unaligned: 0x478, alignment: 0x8)
    class RC_UE4SS_SDK_API UAssetManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x2B8]{}; // 0x28
        TArray<UObject*> ObjectReferenceList{}; // 0x2E0
        bool bIsGlobalAsyncScanEnvironment{}; // 0x2F0
        bool bShouldGuessTypeAndName{}; // 0x2F1
        bool bShouldUseSynchronousLoad{}; // 0x2F2
        bool bIsLoadingFromPakFiles{}; // 0x2F3
        bool bShouldAcquireMissingChunksOnLoad{}; // 0x2F4
        bool bOnlyCookProductionAssets{}; // 0x2F5
        bool bIsBulkScanning{}; // 0x2F6
        bool bIsPrimaryAssetDirectoryCurrent{}; // 0x2F7
        bool bIsManagementDatabaseCurrent{}; // 0x2F8
        bool bUpdateManagementDatabaseAfterScan{}; // 0x2F9
        bool bIncludeOnlyOnDiskAssets{}; // 0x2FA
        bool bHasCompletedInitialScan{}; // 0x2FB
        int32 NumberOfSpawnedNotifications{}; // 0x2FC
        uint8 padding_2[0x178]{}; // 0x300

        // Functions.
    };


}
