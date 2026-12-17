#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingModifier.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaMotionWarpingModifier_Scale : public WSDK::FAvaMotionWarpingModifier
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAvaMotionWarpingModifier_Scale& operator=(const FAvaMotionWarpingModifier_Scale& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Scale{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
