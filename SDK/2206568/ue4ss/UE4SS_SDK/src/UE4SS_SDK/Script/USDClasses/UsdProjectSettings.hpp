#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UUsdProjectSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        TArray<FDirectoryPath> AdditionalPluginDirectories{}; // 0x38

        // Functions.
    };


}
