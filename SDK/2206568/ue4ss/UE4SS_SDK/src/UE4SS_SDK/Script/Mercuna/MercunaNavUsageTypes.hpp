#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FMercunaNavUsageTypes
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FMercunaNavUsageTypes& operator=(const FMercunaNavUsageTypes& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bUsageType0 : 1{}; // 0x0 (0x1)
        uint8 bUsageType1 : 1{}; // 0x0 (0x2)
        uint8 bUsageType2 : 1{}; // 0x0 (0x4)
        uint8 bUsageType3 : 1{}; // 0x0 (0x8)
        uint8 bUsageType4 : 1{}; // 0x0 (0x10)
        uint8 bUsageType5 : 1{}; // 0x0 (0x20)
        uint8 bUsageType6 : 1{}; // 0x0 (0x40)
        uint8 bUsageType7 : 1{}; // 0x0 (0x80)
        uint8 bUsageType8 : 1{}; // 0x1 (0x1)
        uint8 bUsageType9 : 1{}; // 0x1 (0x2)
        uint8 bUsageType10 : 1{}; // 0x1 (0x4)
        uint8 bUsageType11 : 1{}; // 0x1 (0x8)
        uint8 bUsageType12 : 1{}; // 0x1 (0x10)
        uint8 bUsageType13 : 1{}; // 0x1 (0x20)
        uint8 bUsageType14 : 1{}; // 0x1 (0x40)
        uint8 bUsageType15 : 1{}; // 0x1 (0x80)
        uint8 bUsageType16 : 1{}; // 0x2 (0x1)
        uint8 bUsageType17 : 1{}; // 0x2 (0x2)
        uint8 bUsageType18 : 1{}; // 0x2 (0x4)
        uint8 bUsageType19 : 1{}; // 0x2 (0x8)
        uint8 bUsageType20 : 1{}; // 0x2 (0x10)
        uint8 bUsageType21 : 1{}; // 0x2 (0x20)
        uint8 bUsageType22 : 1{}; // 0x2 (0x40)
        uint8 bUsageType23 : 1{}; // 0x2 (0x80)
        uint8 bUsageType24 : 1{}; // 0x3 (0x1)
        uint8 bUsageType25 : 1{}; // 0x3 (0x2)
        uint8 bUsageType26 : 1{}; // 0x3 (0x4)
        uint8 bUsageType27 : 1{}; // 0x3 (0x8)
        uint8 bUsageType28 : 1{}; // 0x3 (0x10)
        uint8 bUsageType29 : 1{}; // 0x3 (0x20)
        uint8 bUsageType30 : 1{}; // 0x3 (0x40)
        uint8 bUsageType31 : 1{}; // 0x3 (0x80)

        // Functions.
    };


}
