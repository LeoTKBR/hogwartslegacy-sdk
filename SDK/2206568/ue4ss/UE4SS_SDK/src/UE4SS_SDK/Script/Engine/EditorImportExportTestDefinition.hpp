#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>
#include <UE4SS_SDK/Script/Engine/ImportFactorySettingValues.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEditorImportExportTestDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FEditorImportExportTestDefinition& operator=(const FEditorImportExportTestDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFilePath ImportFilePath{}; // 0x0
        FString ExportFileExtension{}; // 0x10
        bool bSkipExport{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        TArray<FImportFactorySettingValues> FactorySettings{}; // 0x28

        // Functions.
    };


}
