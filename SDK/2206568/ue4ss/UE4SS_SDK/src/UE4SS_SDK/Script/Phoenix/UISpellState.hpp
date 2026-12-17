#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FUISpellState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FUISpellState& operator=(const FUISpellState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SpellName{}; // 0x0
        bool AllowInUI{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FName LockName{}; // 0xC

        // Functions.
    };


}
