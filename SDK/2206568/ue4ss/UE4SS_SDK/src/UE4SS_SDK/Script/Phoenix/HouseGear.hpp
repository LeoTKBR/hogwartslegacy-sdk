#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearName.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHouseGear
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FHouseGear& operator=(const FHouseGear& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGearName Gryffindor{}; // 0x0
        FGearName Hufflepuff{}; // 0x10
        FGearName Ravenclaw{}; // 0x20
        FGearName Slytherin{}; // 0x30

        // Functions.
    };


}
