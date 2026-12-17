#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_TargetSense_Remember
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEnemy_TargetSense_Remember& operator=(const FEnemy_TargetSense_Remember& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinTime{}; // 0x0
        float RememberMaxDistance{}; // 0x4
        float LOSTime{}; // 0x8
        float FOVAndHearingTime{}; // 0xC

        // Functions.
    };


}
