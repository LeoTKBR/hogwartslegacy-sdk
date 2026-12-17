#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_ParryFiredEventData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FEnemy_ParryFiredEventData& operator=(const FEnemy_ParryFiredEventData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 WindowID{}; // 0x0
        EEnemy_ParryType ParryType{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float TimeToImpact{}; // 0x8

        // Functions.
    };


}
