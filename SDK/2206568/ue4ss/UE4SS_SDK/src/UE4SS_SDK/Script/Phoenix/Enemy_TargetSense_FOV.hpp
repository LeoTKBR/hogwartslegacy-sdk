#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_FOVSet.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1BC (unaligned: 0x1BC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_TargetSense_FOV
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1BC;
        }

        FEnemy_TargetSense_FOV& operator=(const FEnemy_TargetSense_FOV& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEnemy_TargetSense_FOVSet Standard{}; // 0x0
        FEnemy_TargetSense_FOVSet Disillusionment{}; // 0x94
        FEnemy_TargetSense_FOVSet Invisible{}; // 0x128

        // Functions.
    };


}
