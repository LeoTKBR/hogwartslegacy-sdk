#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyShieldBreaker.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FEnemy_UnblockableData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FEnemy_UnblockableData& operator=(const FEnemy_UnblockableData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUnblockableByPlayer{}; // 0x0
        EEnemyShieldBreaker UnblockableLByNPCLevel{}; // 0x1

        // Functions.
    };


}
