#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExternalToolDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FExternalToolDefinition& operator=(const FExternalToolDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ToolName{}; // 0x0
        FFilePath ExecutablePath{}; // 0x10
        FString CommandLineOptions{}; // 0x20
        FDirectoryPath WorkingDirectory{}; // 0x30
        FString ScriptExtension{}; // 0x40
        FDirectoryPath ScriptDirectory{}; // 0x50

        // Functions.
    };


}
