#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCameraStackVolumePreset;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraStackVolumeInterfaceProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCameraStackVolumeInterfaceProperties& operator=(const FCameraStackVolumeInterfaceProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCameraStackVolumePreset* VolumePreset{}; // 0x0
        int32 Priority{}; // 0x8
        float weight{}; // 0xC
        float BlendRadius{}; // 0x10
        float MaxCrossBlendSpeed{}; // 0x14

        // Functions.
    };


}
