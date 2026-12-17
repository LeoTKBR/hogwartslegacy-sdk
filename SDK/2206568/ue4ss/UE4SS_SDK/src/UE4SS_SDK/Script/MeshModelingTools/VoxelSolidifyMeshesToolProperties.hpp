#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UVoxelSolidifyMeshesToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        double WindingThreshold{}; // 0x60
        double ExtendBounds{}; // 0x68
        int32 SurfaceSearchSteps{}; // 0x70
        bool bSolidAtBoundaries{}; // 0x74
        bool bMakeOffsetSurfaces{}; // 0x75
        uint8 padding_1[0x2]{}; // 0x76
        double OffsetThickness{}; // 0x78

        // Functions.
    };


}
