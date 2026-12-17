#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothFabricCookedData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothAssetLODCookedData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FClothAssetLODCookedData& operator=(const FClothAssetLODCookedData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector4> Px_RestPositions{}; // 0x0
        FClothFabricCookedData FabricData{}; // 0x10
        TArray<FVector> SkinnedVerts{}; // 0xA8
        TArray<FVector> SkinnedNormals{}; // 0xB8

        // Functions.
    };


}
