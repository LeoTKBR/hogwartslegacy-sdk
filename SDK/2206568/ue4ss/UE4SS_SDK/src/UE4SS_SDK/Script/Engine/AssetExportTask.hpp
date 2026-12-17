#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UExporter;
    class UObject;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAssetExportTask : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UObject* Object{}; // 0x28
        UExporter* Exporter{}; // 0x30
        FString Filename{}; // 0x38
        bool bSelected{}; // 0x48
        bool bReplaceIdentical{}; // 0x49
        bool bPrompt{}; // 0x4A
        bool bAutomated{}; // 0x4B
        bool bUseFileArchive{}; // 0x4C
        bool bWriteEmptyFiles{}; // 0x4D
        uint8 padding_1[0x2]{}; // 0x4E
        TArray<UObject*> IgnoreObjectList{}; // 0x50
        UObject* OPTIONS{}; // 0x60
        TArray<FString> Errors{}; // 0x68

        // Functions.
    };


}
