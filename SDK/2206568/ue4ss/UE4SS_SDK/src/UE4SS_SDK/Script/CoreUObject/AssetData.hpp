#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FAssetData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FAssetData& operator=(const FAssetData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ObjectPath{}; // 0x0
        FName PackageName{}; // 0x8
        FName PackagePath{}; // 0x10
        FName AssetName{}; // 0x18
        FName AssetClass{}; // 0x20
        uint8 padding_1[0x38]{}; // 0x28

        // Functions.
    };


}
