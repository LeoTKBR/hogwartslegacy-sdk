#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompilerNativizationOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FCompilerNativizationOptions& operator=(const FCompilerNativizationOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PlatformName{}; // 0x0
        bool ServerOnlyPlatform{}; // 0x8
        bool ClientOnlyPlatform{}; // 0x9
        bool bExcludeMonolithicHeaders{}; // 0xA
        uint8 padding_1[0x5]{}; // 0xB
        TArray<FName> ExcludedModules{}; // 0x10
        TSet<FSoftObjectPath> ExcludedAssets{}; // 0x20
        TArray<FString> ExcludedFolderPaths{}; // 0x70

        // Functions.
    };


}
