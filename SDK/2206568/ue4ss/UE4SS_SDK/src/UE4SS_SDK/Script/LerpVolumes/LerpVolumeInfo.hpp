#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/VolumeCenterlineSettings.hpp>

namespace WSDK
{
    class AVolume;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumeInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FLerpVolumeInfo& operator=(const FLerpVolumeInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AVolume* Volume{}; // 0x0
        FVolumeCenterlineSettings Centerline{}; // 0x8
        float BlendRadius{}; // 0x14
        float BlendWeight{}; // 0x18
        FBox BoundingBox{}; // 0x1C
        bool bUnbounded{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
