#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ClothPhysicsProperties_Legacy.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothingAssetData_Legacy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FClothingAssetData_Legacy& operator=(const FClothingAssetData_Legacy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AssetName{}; // 0x0
        FString ApexFileName{}; // 0x8
        bool bClothPropertiesChanged{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        FClothPhysicsProperties_Legacy PhysicsProperties{}; // 0x1C
        uint8 padding_2[0x4]{}; // 0x6C

        // Functions.
    };


}
