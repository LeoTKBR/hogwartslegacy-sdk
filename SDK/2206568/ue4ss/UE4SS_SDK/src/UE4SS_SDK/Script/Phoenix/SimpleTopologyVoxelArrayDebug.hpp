#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSimpleTopologyVoxelArrayDebug
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSimpleTopologyVoxelArrayDebug& operator=(const FSimpleTopologyVoxelArrayDebug& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bShowEmptySpace{}; // 0x0
        bool bShowSurfaceVoxels{}; // 0x1
        bool bShowSurfaceNormals{}; // 0x2
        bool bShowPointCenterOffset{}; // 0x3
        bool bShowSurfacePlanes{}; // 0x4
        bool bShowInterior{}; // 0x5
        bool bShowPendingCompute{}; // 0x6
        uint8 padding_1[0x1]{}; // 0x7
        float PlaneOffset{}; // 0x8

        // Functions.
    };


}
