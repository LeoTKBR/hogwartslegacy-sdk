#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshConstraintProperties.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API URemeshProperties : public WSDK::UMeshConstraintProperties
    {
    public:
        // Properties.
        float SmoothingStrength{}; // 0x68
        bool bFlips{}; // 0x6C
        bool bSplits{}; // 0x6D
        bool bCollapses{}; // 0x6E
        uint8 padding_1[0x1]{}; // 0x6F

        // Functions.
    };


}
