#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingModifier_Warp.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAvaMotionWarpingModifier_SkewWarp : public WSDK::FAvaMotionWarpingModifier_Warp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FAvaMotionWarpingModifier_SkewWarp& operator=(const FAvaMotionWarpingModifier_SkewWarp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
