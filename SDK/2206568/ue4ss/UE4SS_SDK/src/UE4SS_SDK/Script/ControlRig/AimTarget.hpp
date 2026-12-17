#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAimTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAimTarget& operator=(const FAimTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float weight{}; // 0x0
        uint8 padding_1[0xC]{}; // 0x4
        FTransform Transform{}; // 0x10
        FVector AlignVector{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
