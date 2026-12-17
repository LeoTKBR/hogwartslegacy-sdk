#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5 (unaligned: 0x5, alignment: 0x1)
    struct RC_UE4SS_SDK_API FSkyLightShadowParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5;
        }

        FSkyLightShadowParameters& operator=(const FSkyLightShadowParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bCastShadows{}; // 0x0
        bool bCastStaticShadow{}; // 0x1
        bool bCastDynamicShadow{}; // 0x2
        bool bCastVolumetricShadow{}; // 0x3
        bool bCastRaytracedShadow{}; // 0x4

        // Functions.
    };


}
