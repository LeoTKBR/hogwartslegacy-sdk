#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVirtualTextureBuildSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FVirtualTextureBuildSettings& operator=(const FVirtualTextureBuildSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TileSize{}; // 0x0
        int32 TileBorderSize{}; // 0x4
        bool bEnableCompressCrunch{}; // 0x8
        bool bEnableCompressZlib{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
