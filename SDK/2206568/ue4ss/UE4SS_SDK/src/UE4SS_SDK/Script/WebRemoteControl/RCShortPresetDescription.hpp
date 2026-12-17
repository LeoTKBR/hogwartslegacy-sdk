#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCShortPresetDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRCShortPresetDescription& operator=(const FRCShortPresetDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FString ID{}; // 0x8
        FName Path{}; // 0x18

        // Functions.
    };


}
