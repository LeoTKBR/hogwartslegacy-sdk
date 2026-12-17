#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ProceduralShapeToolProperties.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralSphericalBoxToolProperties : public WSDK::UProceduralShapeToolProperties
    {
    public:
        // Properties.
        float Radius{}; // 0x70
        int32 Subdivisions{}; // 0x74

        // Functions.
    };


}
