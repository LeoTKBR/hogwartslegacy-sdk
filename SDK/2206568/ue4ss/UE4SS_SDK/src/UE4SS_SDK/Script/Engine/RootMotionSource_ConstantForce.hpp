#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSource.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRootMotionSource_ConstantForce : public WSDK::FRootMotionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRootMotionSource_ConstantForce& operator=(const FRootMotionSource_ConstantForce& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Force{}; // 0x98
        uint8 padding_1[0x4]{}; // 0xA4
        UCurveFloat* StrengthOverTime{}; // 0xA8

        // Functions.
    };


}
