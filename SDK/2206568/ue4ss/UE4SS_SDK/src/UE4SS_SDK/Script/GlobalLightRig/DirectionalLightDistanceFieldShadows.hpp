#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightDistanceFieldShadows
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDirectionalLightDistanceFieldShadows& operator=(const FDirectionalLightDistanceFieldShadows& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseRayTracedDistanceFieldShadows{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float RayStartOffsetDepthScale{}; // 0x4
        float DistanceFieldShadowDistance{}; // 0x8
        float TraceDistance{}; // 0xC

        // Functions.
    };


}
