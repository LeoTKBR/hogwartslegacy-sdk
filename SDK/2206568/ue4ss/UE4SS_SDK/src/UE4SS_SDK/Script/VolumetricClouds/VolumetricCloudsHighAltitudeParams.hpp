#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVolumetricCloudsHighAltitudeParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FVolumetricCloudsHighAltitudeParams& operator=(const FVolumetricCloudsHighAltitudeParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Chance{}; // 0x0
        float Focus{}; // 0x4
        float Intensity{}; // 0x8
        FIntVector Scale{}; // 0xC
        FVector Offset{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x24
        UTexture2D* ChannelPackedTexture{}; // 0x28
        float TextureScale{}; // 0x30
        FVector ChannelMask{}; // 0x34

        // Functions.
    };


}
