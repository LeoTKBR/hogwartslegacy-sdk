#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_InflictedDamageOverTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEnemy_InflictedDamageOverTime& operator=(const FEnemy_InflictedDamageOverTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FromTime{}; // 0x0
        float ToTime{}; // 0x4
        float FromNPCDamageMult{}; // 0x8
        float FromPlayerDamageMult{}; // 0xC

        // Functions.
    };


}
