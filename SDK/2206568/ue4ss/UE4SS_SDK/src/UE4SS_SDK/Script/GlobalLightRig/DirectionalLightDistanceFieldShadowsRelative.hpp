#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x64 (unaligned: 0x64, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightDistanceFieldShadowsRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x64;
        }

        FDirectionalLightDistanceFieldShadowsRelative& operator=(const FDirectionalLightDistanceFieldShadowsRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAdjustedValueBoolean bUseRayTracedDistanceFieldShadows{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FAdjustedValueFloat RayStartOffsetDepthScale{}; // 0x4
        FAdjustedValueFloat DistanceFieldShadowDistance{}; // 0x24
        FAdjustedValueFloat TraceDistance{}; // 0x44

        // Functions.
    };


}
