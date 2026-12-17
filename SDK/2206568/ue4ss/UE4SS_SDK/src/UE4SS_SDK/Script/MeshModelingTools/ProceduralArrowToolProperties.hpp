#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ProceduralShapeToolProperties.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralArrowToolProperties : public WSDK::UProceduralShapeToolProperties
    {
    public:
        // Properties.
        float ShaftRadius{}; // 0x70
        float ShaftHeight{}; // 0x74
        float HeadRadius{}; // 0x78
        float HeadHeight{}; // 0x7C
        int32 RadialSlices{}; // 0x80
        int32 TotalSubdivisions{}; // 0x84

        // Functions.
    };


}
