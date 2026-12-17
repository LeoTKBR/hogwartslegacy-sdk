#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FCreature_GroupCoordination_LocationTag
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FCreature_GroupCoordination_LocationTag& operator=(const FCreature_GroupCoordination_LocationTag& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x24]{}; // 0x0

        // Functions.
    };


}
