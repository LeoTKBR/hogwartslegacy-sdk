#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedPropertyDriverBase.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimatedIntegerPropertyDriver : public WSDK::FAnimatedPropertyDriverBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAnimatedIntegerPropertyDriver& operator=(const FAnimatedIntegerPropertyDriver& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 DefaultValue{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
