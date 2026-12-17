#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x510 (unaligned: 0x510, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FMasterMaterialAssetSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x510;
        }

        FMasterMaterialAssetSet& operator=(const FMasterMaterialAssetSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x510]{}; // 0x0

        // Functions.
    };


}
