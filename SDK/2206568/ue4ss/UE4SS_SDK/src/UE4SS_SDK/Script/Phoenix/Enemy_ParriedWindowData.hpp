#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FEnemy_ParriedWindowData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FEnemy_ParriedWindowData& operator=(const FEnemy_ParriedWindowData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x34]{}; // 0x0

        // Functions.
    };


}
