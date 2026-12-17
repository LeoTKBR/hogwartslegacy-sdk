#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BuildPatchServices/ChunkInfoData.hpp>
#include <UE4SS_SDK/Script/BuildPatchServices/CustomFieldData.hpp>
#include <UE4SS_SDK/Script/BuildPatchServices/FileManifestData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UBuildPatchManifest : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 ManifestFileVersion{}; // 0x28
        bool bIsFileData{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        uint32 AppID{}; // 0x2C
        FString AppName{}; // 0x30
        FString BuildVersion{}; // 0x40
        FString LaunchExe{}; // 0x50
        FString LaunchCommand{}; // 0x60
        TSet<FString> PrereqIds{}; // 0x70
        FString PrereqName{}; // 0xC0
        FString PrereqPath{}; // 0xD0
        FString PrereqArgs{}; // 0xE0
        TArray<FFileManifestData> FileManifestList{}; // 0xF0
        TArray<FChunkInfoData> ChunkList{}; // 0x100
        TArray<FCustomFieldData> CustomFields{}; // 0x110

        // Functions.
    };


}
