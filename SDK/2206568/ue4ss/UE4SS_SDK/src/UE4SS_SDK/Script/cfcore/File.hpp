#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreFileReleaseType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreFileStatus.hpp>
#include <UE4SS_SDK/Script/cfcore/FileCookingInfo.hpp>
#include <UE4SS_SDK/Script/cfcore/FileDependency.hpp>
#include <UE4SS_SDK/Script/cfcore/FileHash.hpp>
#include <UE4SS_SDK/Script/cfcore/FileModule.hpp>
#include <UE4SS_SDK/Script/cfcore/SortableGameVersion.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFile
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FFile& operator=(const FFile& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        int64 gameId{}; // 0x8
        int64 modId{}; // 0x10
        bool isAvailable{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19
        FString DisplayName{}; // 0x20
        FString Filename{}; // 0x30
        ECFCoreFileReleaseType releaseType{}; // 0x40
        ECFCoreFileStatus fileStatus{}; // 0x41
        uint8 padding_2[0x6]{}; // 0x42
        TArray<FFileHash> hashes{}; // 0x48
        FDateTime fileDate{}; // 0x58
        int64 fileLength{}; // 0x60
        int64 fileSizeOnDisk{}; // 0x68
        int64 downloadCount{}; // 0x70
        FString downloadUrl{}; // 0x78
        TArray<FString> gameVersions{}; // 0x88
        TArray<FSortableGameVersion> sortableGameVersions{}; // 0x98
        TArray<FFileDependency> dependencies{}; // 0xA8
        bool ExposeAsAlternative{}; // 0xB8
        uint8 padding_3[0x7]{}; // 0xB9
        int64 parentProjectFileId{}; // 0xC0
        int64 alternateFileId{}; // 0xC8
        bool isServerPack{}; // 0xD0
        uint8 padding_4[0x7]{}; // 0xD1
        int64 serverPackFileId{}; // 0xD8
        int64 fileFingerprint{}; // 0xE0
        TArray<FFileModule> modules{}; // 0xE8
        FFileCookingInfo cookingInfo{}; // 0xF8

        // Functions.
    };


}
