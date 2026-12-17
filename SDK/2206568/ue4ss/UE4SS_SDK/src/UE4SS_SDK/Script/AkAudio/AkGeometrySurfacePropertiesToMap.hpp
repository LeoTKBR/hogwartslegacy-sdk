#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAcousticTexture.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAkAcousticTexture;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkGeometrySurfacePropertiesToMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAkGeometrySurfacePropertiesToMap& operator=(const FAkGeometrySurfacePropertiesToMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UAkAcousticTexture> AcousticTexture{}; // 0x0
        float OcclusionValue{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
