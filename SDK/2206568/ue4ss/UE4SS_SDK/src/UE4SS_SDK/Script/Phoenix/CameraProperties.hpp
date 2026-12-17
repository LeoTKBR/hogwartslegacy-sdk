#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCameraProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FCameraProperties& operator=(const FCameraProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinDistance{}; // 0x0
        float MaxDistance{}; // 0x4
        float MinPitch{}; // 0x8
        float MaxPitch{}; // 0xC
        float minYaw{}; // 0x10
        float MaxYaw{}; // 0x14
        float minRoll{}; // 0x18
        float MaxRoll{}; // 0x1C
        float minFOV{}; // 0x20
        float maxFOV{}; // 0x24
        float BlendInTime{}; // 0x28
        float BlendOutTime{}; // 0x2C
        float horizontalOffset{}; // 0x30
        float verticalOffset{}; // 0x34
        float weight{}; // 0x38
        bool bSetToDefaultOnExit{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
    };


}
