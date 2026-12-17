#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSourceSettings.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize10.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FRootMotionSourceGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRootMotionSourceGroup& operator=(const FRootMotionSourceGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x28]{}; // 0x0
        uint8 bHasAdditiveSources : 1{}; // 0x28 (0x1)
        uint8 bHasOverrideSources : 1{}; // 0x28 (0x2)
        uint8 bHasOverrideSourcesWithIgnoreZAccumulate : 1{}; // 0x28 (0x4)
        uint8 bIsAdditiveVelocityApplied : 1{}; // 0x28 (0x8)
        uint8 padding_2 : 1{}; // 0x28 (0x10)
        uint8 padding_3 : 1{}; // 0x28 (0x20)
        uint8 padding_4 : 1{}; // 0x28 (0x40)
        uint8 padding_5 : 1{}; // 0x28 (0x80)
        FRootMotionSourceSettings LastAccumulatedSettings{}; // 0x29
        uint8 padding_6[0x2]{}; // 0x2A
        FVector_NetQuantize10 LastPreAdditiveVelocity{}; // 0x2C

        // Functions.
    };


}
