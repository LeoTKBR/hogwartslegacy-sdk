#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BookmarkBaseJumpToSettings.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FBookmarkJumpToSettings : public WSDK::FBookmarkBaseJumpToSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FBookmarkJumpToSettings& operator=(const FBookmarkJumpToSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
