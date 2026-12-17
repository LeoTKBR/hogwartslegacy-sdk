#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWindAffectedParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FWindAffectedParameters& operator=(const FWindAffectedParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName WindDirectionParameter{}; // 0x0
        FName WindSpeedParameter{}; // 0x8
        FName WindVelocityParameter{}; // 0x10
        FName InsideParameter{}; // 0x18
        uint8 bSet_WindDirectionParameter : 1{}; // 0x20 (0x1)
        uint8 bSet_WindSpeedParameter : 1{}; // 0x20 (0x2)
        uint8 bSet_WindVelocityParameter : 1{}; // 0x20 (0x4)
        uint8 bSet_InsideParameter : 1{}; // 0x20 (0x8)
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
