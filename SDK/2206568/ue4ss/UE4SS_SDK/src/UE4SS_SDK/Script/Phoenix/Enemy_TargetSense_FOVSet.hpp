#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_FOVParams.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x94 (unaligned: 0x94, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_TargetSense_FOVSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x94;
        }

        FEnemy_TargetSense_FOVSet& operator=(const FEnemy_TargetSense_FOVSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEnemy_TargetSense_FOVParams Aware{}; // 0x0
        FEnemy_TargetSense_FOVParams Alert{}; // 0x30
        FEnemy_TargetSense_FOVParams Attack{}; // 0x60
        float DisallowTimeWhenApplied{}; // 0x90

        // Functions.
    };


}
