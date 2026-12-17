#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDynamicCharacterLightRigFillLight
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FDynamicCharacterLightRigFillLight& operator=(const FDynamicCharacterLightRigFillLight& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AwayIntensityPercent{}; // 0x0
        float TowardsIntensityPercent{}; // 0x4

        // Functions.
    };


}
