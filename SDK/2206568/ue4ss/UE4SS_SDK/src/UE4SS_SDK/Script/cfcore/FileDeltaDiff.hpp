#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreFileDeltaDiffStatus.hpp>
#include <UE4SS_SDK/Script/cfcore/FileHash.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFileDeltaDiff
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FFileDeltaDiff& operator=(const FFileDeltaDiff& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        int64 gameId{}; // 0x8
        int64 modId{}; // 0x10
        int64 oldFileId{}; // 0x18
        int64 newFileId{}; // 0x20
        ECFCoreFileDeltaDiffStatus status{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FString downloadUrl{}; // 0x30
        FString Filename{}; // 0x40
        FDateTime dateCreated{}; // 0x50
        FDateTime dateModified{}; // 0x58
        int64 fileLength{}; // 0x60
        int64 fileSizeOnDisk{}; // 0x68
        TArray<FFileHash> hashes{}; // 0x70
        FString extraJsonData{}; // 0x80

        // Functions.
    };


}
