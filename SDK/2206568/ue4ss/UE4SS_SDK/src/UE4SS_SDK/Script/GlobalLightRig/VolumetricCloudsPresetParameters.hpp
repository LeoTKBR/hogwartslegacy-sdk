#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsPresetParams.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVolumetricCloudsPresetParameters : public WSDK::FVolumetricCloudsPresetParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FVolumetricCloudsPresetParameters& operator=(const FVolumetricCloudsPresetParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HeightOffset{}; // 0x108
        uint8 padding_1[0x4]{}; // 0x10C

        // Functions.
    };


}
