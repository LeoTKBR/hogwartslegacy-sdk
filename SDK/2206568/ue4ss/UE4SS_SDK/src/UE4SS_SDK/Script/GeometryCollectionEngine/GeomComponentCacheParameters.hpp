#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EGeometryCollectionCacheType.hpp>

namespace WSDK
{
    class UGeometryCollectionCache;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGeomComponentCacheParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGeomComponentCacheParameters& operator=(const FGeomComponentCacheParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGeometryCollectionCacheType CacheMode{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UGeometryCollectionCache* TargetCache{}; // 0x8
        float ReverseCacheBeginTime{}; // 0x10
        bool SaveCollisionData{}; // 0x14
        bool DoGenerateCollisionData{}; // 0x15
        uint8 padding_2[0x2]{}; // 0x16
        int32 CollisionDataSizeMax{}; // 0x18
        bool DoCollisionDataSpatialHash{}; // 0x1C
        uint8 padding_3[0x3]{}; // 0x1D
        float CollisionDataSpatialHashRadius{}; // 0x20
        int32 MaxCollisionPerCell{}; // 0x24
        bool SaveBreakingData{}; // 0x28
        bool DoGenerateBreakingData{}; // 0x29
        uint8 padding_4[0x2]{}; // 0x2A
        int32 BreakingDataSizeMax{}; // 0x2C
        bool DoBreakingDataSpatialHash{}; // 0x30
        uint8 padding_5[0x3]{}; // 0x31
        float BreakingDataSpatialHashRadius{}; // 0x34
        int32 MaxBreakingPerCell{}; // 0x38
        bool SaveTrailingData{}; // 0x3C
        bool DoGenerateTrailingData{}; // 0x3D
        uint8 padding_6[0x2]{}; // 0x3E
        int32 TrailingDataSizeMax{}; // 0x40
        float TrailingMinSpeedThreshold{}; // 0x44
        float TrailingMinVolumeThreshold{}; // 0x48
        uint8 padding_7[0x4]{}; // 0x4C

        // Functions.
    };


}
