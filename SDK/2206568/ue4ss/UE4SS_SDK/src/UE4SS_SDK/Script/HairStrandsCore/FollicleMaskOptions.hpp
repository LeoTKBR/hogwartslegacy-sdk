#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EFollicleMaskChannel.hpp>

namespace WSDK
{
    class UGroomAsset;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFollicleMaskOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FFollicleMaskOptions& operator=(const FFollicleMaskOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UGroomAsset* Groom{}; // 0x0
        EFollicleMaskChannel Channel{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9

        // Functions.
    };


}
