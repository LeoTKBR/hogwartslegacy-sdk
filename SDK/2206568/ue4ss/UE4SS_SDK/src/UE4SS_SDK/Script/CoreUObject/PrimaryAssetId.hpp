#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/PrimaryAssetType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPrimaryAssetId
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPrimaryAssetId& operator=(const FPrimaryAssetId& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPrimaryAssetType PrimaryAssetType{}; // 0x0
        FName PrimaryAssetName{}; // 0x8

        // Functions.
    };


}
