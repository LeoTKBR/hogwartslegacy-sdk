#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ProceduralShapeToolProperties.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralRectangleToolProperties : public WSDK::UProceduralShapeToolProperties
    {
    public:
        // Properties.
        float Width{}; // 0x70
        float Depth{}; // 0x74
        int32 WidthSubdivisions{}; // 0x78
        int32 DepthSubdivisions{}; // 0x7C

        // Functions.
    };


}
