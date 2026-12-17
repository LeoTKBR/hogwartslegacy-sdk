#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingModifier.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaMotionWarpingModifier_OrientToRequest : public WSDK::FAvaMotionWarpingModifier
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAvaMotionWarpingModifier_OrientToRequest& operator=(const FAvaMotionWarpingModifier_OrientToRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
