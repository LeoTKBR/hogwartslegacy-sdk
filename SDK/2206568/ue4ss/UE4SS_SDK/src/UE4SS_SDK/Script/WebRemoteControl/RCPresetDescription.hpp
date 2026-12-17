#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCPresetLayoutGroupDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCPresetDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRCPresetDescription& operator=(const FRCPresetDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        FString Path{}; // 0x10
        FString ID{}; // 0x20
        TArray<FRCPresetLayoutGroupDescription> Groups{}; // 0x30

        // Functions.
    };


}
