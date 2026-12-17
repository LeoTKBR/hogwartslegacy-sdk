#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FBlendTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FBlendTarget& operator=(const FBlendTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform Transform{}; // 0x0
        float weight{}; // 0x30
        uint8 padding_1[0xC]{}; // 0x34

        // Functions.
    };


}
