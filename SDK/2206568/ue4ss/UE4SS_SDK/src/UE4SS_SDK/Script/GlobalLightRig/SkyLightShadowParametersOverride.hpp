#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6 (unaligned: 0x6, alignment: 0x1)
    struct RC_UE4SS_SDK_API FSkyLightShadowParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6;
        }

        FSkyLightShadowParametersOverride& operator=(const FSkyLightShadowParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_CastShadows : 1{}; // 0x0 (0x1)
        uint8 bOverride_CastVolumetricShadow : 1{}; // 0x0 (0x2)
        uint8 bOverride_CastStaticShadow : 1{}; // 0x0 (0x4)
        uint8 bOverride_CastDynamicShadow : 1{}; // 0x0 (0x8)
        uint8 bOverride_CastRaytracedShadow : 1{}; // 0x0 (0x10)
        uint8 padding_1 : 1{}; // 0x0 (0x20)
        uint8 padding_2 : 1{}; // 0x0 (0x40)
        uint8 padding_3 : 1{}; // 0x0 (0x80)
        bool bCastShadows{}; // 0x1
        bool bCastStaticShadow{}; // 0x2
        bool bCastDynamicShadow{}; // 0x3
        bool bCastVolumetricShadow{}; // 0x4
        bool bCastRaytracedShadow{}; // 0x5

        // Functions.
    };


}
