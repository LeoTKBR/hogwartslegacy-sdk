#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModAuthor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FModAuthor& operator=(const FModAuthor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        FString Name{}; // 0x8
        FString URL{}; // 0x18

        // Functions.
    };


}
