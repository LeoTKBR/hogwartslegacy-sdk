#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLaunchOnTestSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FLaunchOnTestSettings& operator=(const FLaunchOnTestSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFilePath LaunchOnTestmap{}; // 0x0
        FString DeviceID{}; // 0x10

        // Functions.
    };


}
