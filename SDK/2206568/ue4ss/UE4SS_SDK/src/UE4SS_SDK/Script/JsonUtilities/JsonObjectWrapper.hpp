#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FJsonObjectWrapper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FJsonObjectWrapper& operator=(const FJsonObjectWrapper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString JsonString{}; // 0x0
        uint8 padding_1[0x10]{}; // 0x10

        // Functions.
    };


}
