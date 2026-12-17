#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNetworkEmulationProfileDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNetworkEmulationProfileDescription& operator=(const FNetworkEmulationProfileDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ProfileName{}; // 0x0
        FString ToolTip{}; // 0x10

        // Functions.
    };


}
