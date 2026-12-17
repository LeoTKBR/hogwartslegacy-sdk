#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAkAcousticTexture;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkGeometrySurfaceOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAkGeometrySurfaceOverride& operator=(const FAkGeometrySurfaceOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAcousticTexture* AcousticTexture{}; // 0x0
        bool bEnableOcclusionOverride{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float OcclusionValue{}; // 0xC
        float SurfaceArea{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14

        // Functions.
    };


}
