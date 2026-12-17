#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGameNameRedirect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FGameNameRedirect& operator=(const FGameNameRedirect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName OldGameName{}; // 0x0
        FName NewGameName{}; // 0x8

        // Functions.
    };


}
