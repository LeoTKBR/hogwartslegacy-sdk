#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHeightmapData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FHeightmapData& operator=(const FHeightmapData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture2D* Texture{}; // 0x0

        // Functions.
    };


}
