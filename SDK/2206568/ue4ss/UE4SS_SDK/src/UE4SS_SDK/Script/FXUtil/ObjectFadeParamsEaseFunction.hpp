#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/EObjectFadeDirection.hpp>
#include <UE4SS_SDK/Script/FXUtil/EasingFunction.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FObjectFadeParamsEaseFunction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FObjectFadeParamsEaseFunction& operator=(const FObjectFadeParamsEaseFunction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EObjectFadeDirection Direction{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Duration{}; // 0x4
        FEasingFunction EaseFunction{}; // 0x8

        // Functions.
    };


}
