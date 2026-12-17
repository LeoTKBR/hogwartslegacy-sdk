#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x2)
    struct RC_UE4SS_SDK_API alignas(0x2) FGameplayResourceSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FGameplayResourceSet& operator=(const FGameplayResourceSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x2]{}; // 0x0

        // Functions.
    };


}
