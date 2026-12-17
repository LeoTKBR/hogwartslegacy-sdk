#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FModDetails& operator=(const FModDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        int64 ID{}; // 0x10
        FString CategoryName{}; // 0x18
        int64 categoryId{}; // 0x28
        FString AuthorName{}; // 0x30
        int64 authorId{}; // 0x40
        bool isFeatured{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
