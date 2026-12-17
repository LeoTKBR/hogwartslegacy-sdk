#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionCollisionTypeData.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionRemovalData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGeometryCollectionSizeSpecificData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGeometryCollectionSizeSpecificData& operator=(const FGeometryCollectionSizeSpecificData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MaxSize{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FGeometryCollectionCollisionTypeData> CollisionShapes{}; // 0x8
        int32 DamageThreshold{}; // 0x18
        FGeometryCollectionRemovalData Removal{}; // 0x1C

        // Functions.
    };


}
