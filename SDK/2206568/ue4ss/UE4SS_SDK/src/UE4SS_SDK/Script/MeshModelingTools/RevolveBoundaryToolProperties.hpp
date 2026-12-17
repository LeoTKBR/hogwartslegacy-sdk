#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/RevolveProperties.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API URevolveBoundaryToolProperties : public WSDK::URevolveProperties
    {
    public:
        // Properties.
        bool bDisplayOriginalMesh{}; // 0xB0
        uint8 padding_1[0x3]{}; // 0xB1
        FVector AxisOrigin{}; // 0xB4
        float AxisYaw{}; // 0xC0
        float AxisPitch{}; // 0xC4
        bool bSnapToWorldGrid{}; // 0xC8
        uint8 padding_2[0x7]{}; // 0xC9

        // Functions.
    };


}
