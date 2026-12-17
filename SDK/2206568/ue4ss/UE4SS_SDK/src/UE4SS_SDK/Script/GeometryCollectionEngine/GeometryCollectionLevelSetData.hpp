#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGeometryCollectionLevelSetData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FGeometryCollectionLevelSetData& operator=(const FGeometryCollectionLevelSetData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MinLevelSetResolution{}; // 0x0
        int32 MaxLevelSetResolution{}; // 0x4
        int32 MinClusterLevelSetResolution{}; // 0x8
        int32 MaxClusterLevelSetResolution{}; // 0xC

        // Functions.
    };


}
