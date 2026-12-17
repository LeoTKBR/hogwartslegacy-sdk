#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FEnemy_SplineSpawnActorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FEnemy_SplineSpawnActorData& operator=(const FEnemy_SplineSpawnActorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xD0]{}; // 0x0

        // Functions.
    };


}
