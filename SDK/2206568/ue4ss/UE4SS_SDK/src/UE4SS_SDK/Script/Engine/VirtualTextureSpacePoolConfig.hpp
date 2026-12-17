#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EPixelFormat.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVirtualTextureSpacePoolConfig
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FVirtualTextureSpacePoolConfig& operator=(const FVirtualTextureSpacePoolConfig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MinTileSize{}; // 0x0
        int32 MaxTileSize{}; // 0x4
        TArray<TEnumAsByte<EPixelFormat>> Formats{}; // 0x8
        int32 SizeInMegabyte{}; // 0x18
        bool bAllowSizeScale{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        uint32 ScalabilityGroup{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x24

        // Functions.
    };


}
