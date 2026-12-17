#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ProceduralShapeToolProperties.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralDiscToolProperties : public WSDK::UProceduralShapeToolProperties
    {
    public:
        // Properties.
        float Radius{}; // 0x70
        int32 RadialSlices{}; // 0x74
        int32 RadialSubdivisions{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x7C

        // Functions.
    };


}
