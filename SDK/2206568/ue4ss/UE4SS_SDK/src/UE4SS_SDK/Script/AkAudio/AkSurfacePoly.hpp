#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAkAcousticTexture;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkSurfacePoly
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAkSurfacePoly& operator=(const FAkSurfacePoly& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAcousticTexture* Texture{}; // 0x0
        float Occlusion{}; // 0x8
        bool EnableSurface{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float SurfaceArea{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14

        // Functions.
    };


}
