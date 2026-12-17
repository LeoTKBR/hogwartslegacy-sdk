#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UClothingAssetCommon;
    class UPhysicsAsset;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothAssetOriginalPhysicsAssets
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FClothAssetOriginalPhysicsAssets& operator=(const FClothAssetOriginalPhysicsAssets& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<UClothingAssetCommon*, UPhysicsAsset*> ClothingAssetToOriginalPhysicsAsset{}; // 0x0

        // Functions.
    };


}
