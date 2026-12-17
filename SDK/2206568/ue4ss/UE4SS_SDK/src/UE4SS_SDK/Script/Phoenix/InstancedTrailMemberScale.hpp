#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInstancedTrailMemberScale
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FInstancedTrailMemberScale& operator=(const FInstancedTrailMemberScale& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Scale{}; // 0x0
        float RandomizePercent{}; // 0x4
        FRuntimeFloatCurve Curve{}; // 0x8
        bool bScaleCurve{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91

        // Functions.
    };


}
