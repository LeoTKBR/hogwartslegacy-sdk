#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGroundSwarmerInitialState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGroundSwarmerInitialState& operator=(const FGroundSwarmerInitialState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FQuat Rotation{}; // 0x0
        FVector Position{}; // 0x10
        FVector Velocity{}; // 0x1C
        float Scale{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
