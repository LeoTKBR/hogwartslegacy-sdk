#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ECollisionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EImplicitTypeEnum.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionCollisionParticleData.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionLevelSetData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGeometryCollectionCollisionTypeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FGeometryCollectionCollisionTypeData& operator=(const FGeometryCollectionCollisionTypeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECollisionTypeEnum CollisionType{}; // 0x0
        EImplicitTypeEnum ImplicitType{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        FGeometryCollectionLevelSetData LevelSet{}; // 0x4
        FGeometryCollectionCollisionParticleData CollisionParticles{}; // 0x14
        float CollisionObjectReductionPercentage{}; // 0x1C
        float CollisionMarginFraction{}; // 0x20

        // Functions.
    };


}
