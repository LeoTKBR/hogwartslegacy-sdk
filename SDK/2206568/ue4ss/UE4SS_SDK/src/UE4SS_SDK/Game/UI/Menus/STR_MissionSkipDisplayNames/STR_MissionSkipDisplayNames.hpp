#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTR_MissionSkipDisplayNames
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSTR_MissionSkipDisplayNames& operator=(const FSTR_MissionSkipDisplayNames& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DisplayName_2_39D0240540E6A8A28CE045A5FF852227{}; // 0x0

        // Functions.
    };


}
