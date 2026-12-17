#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ProceduralRectangleToolProperties.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralBoxToolProperties : public WSDK::UProceduralRectangleToolProperties
    {
    public:
        // Properties.
        float Height{}; // 0x80
        int32 HeightSubdivisions{}; // 0x84

        // Functions.
    };


}
