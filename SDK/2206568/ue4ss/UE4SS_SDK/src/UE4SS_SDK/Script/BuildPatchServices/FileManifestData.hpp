#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BuildPatchServices/ChunkPartData.hpp>
#include <UE4SS_SDK/Script/BuildPatchServices/SHAHashData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFileManifestData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FFileManifestData& operator=(const FFileManifestData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Filename{}; // 0x0
        FSHAHashData FileHash{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x24
        TArray<FChunkPartData> FileChunkParts{}; // 0x28
        TArray<FString> InstallTags{}; // 0x38
        bool bIsUnixExecutable{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49
        FString SymlinkTarget{}; // 0x50
        bool bIsReadOnly{}; // 0x60
        bool bIsCompressed{}; // 0x61
        uint8 padding_3[0x6]{}; // 0x62

        // Functions.
    };


}
