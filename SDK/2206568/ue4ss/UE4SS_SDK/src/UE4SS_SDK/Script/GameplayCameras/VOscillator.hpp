#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/FOscillator.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVOscillator
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FVOscillator& operator=(const FVOscillator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFOscillator X{}; // 0x0
        FFOscillator Y{}; // 0xC
        FFOscillator Z{}; // 0x18

        // Functions.
    };


}
