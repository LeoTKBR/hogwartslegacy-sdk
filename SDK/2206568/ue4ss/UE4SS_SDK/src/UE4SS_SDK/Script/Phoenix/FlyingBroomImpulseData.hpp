#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlyingBroomImpulseData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FFlyingBroomImpulseData& operator=(const FFlyingBroomImpulseData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Impulse{}; // 0x0
        float StartImpulse{}; // 0x4
        float MaxSpeed{}; // 0x8
        float MinDamping{}; // 0xC
        float MaxDamping{}; // 0x10
        float DampingWhenNotMoving{}; // 0x14
        bool bEnable{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
