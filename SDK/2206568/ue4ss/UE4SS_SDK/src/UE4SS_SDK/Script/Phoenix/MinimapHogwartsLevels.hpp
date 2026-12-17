#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMinimapHogwartsLevels
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FMinimapHogwartsLevels& operator=(const FMinimapHogwartsLevels& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Z1{}; // 0x0
        float Z2{}; // 0x4
        float Z3{}; // 0x8
        float Z4{}; // 0xC
        float Z5{}; // 0x10
        float Z6{}; // 0x14
        float Average{}; // 0x18

        // Functions.
    };


}
