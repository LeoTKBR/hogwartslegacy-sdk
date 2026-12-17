#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FBodyInstanceCore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FBodyInstanceCore& operator=(const FBodyInstanceCore& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        uint8 bSimulatePhysics : 1{}; // 0x10 (0x1)
        uint8 bOverrideMass : 1{}; // 0x10 (0x2)
        uint8 bEnableGravity : 1{}; // 0x10 (0x4)
        uint8 bAutoWeld : 1{}; // 0x10 (0x8)
        uint8 bStartAwake : 1{}; // 0x10 (0x10)
        uint8 bGenerateWakeEvents : 1{}; // 0x10 (0x20)
        uint8 bUpdateMassWhenScaleChanges : 1{}; // 0x10 (0x40)
        uint8 padding_2[0x7]{}; // 0x11

        // Functions.
    };


}
