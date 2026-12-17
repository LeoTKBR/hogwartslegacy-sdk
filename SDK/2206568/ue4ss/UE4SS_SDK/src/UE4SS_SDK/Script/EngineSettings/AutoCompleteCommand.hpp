#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAutoCompleteCommand
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAutoCompleteCommand& operator=(const FAutoCompleteCommand& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Command{}; // 0x0
        FString Desc{}; // 0x10
        uint8 padding_1[0x8]{}; // 0x20

        // Functions.
    };


}
