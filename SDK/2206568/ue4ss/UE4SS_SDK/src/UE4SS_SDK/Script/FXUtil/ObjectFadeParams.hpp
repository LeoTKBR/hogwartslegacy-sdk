#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/FXUtil/EObjectFadeDirection.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FObjectFadeParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FObjectFadeParams& operator=(const FObjectFadeParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EObjectFadeDirection Direction{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FRuntimeFloatCurve OpacityCurve{}; // 0x8

        // Functions.
    };


}
