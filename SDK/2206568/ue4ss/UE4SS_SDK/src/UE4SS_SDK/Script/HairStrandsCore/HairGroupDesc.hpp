#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairGroupDesc
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FHairGroupDesc& operator=(const FHairGroupDesc& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HairLength{}; // 0x0
        float HairWidth{}; // 0x4
        bool HairWidth_Override{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float HairRootScale{}; // 0xC
        bool HairRootScale_Override{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        float HairTipScale{}; // 0x14
        bool HairTipScale_Override{}; // 0x18
        uint8 padding_3[0x3]{}; // 0x19
        float HairClipScale{}; // 0x1C
        bool HairClipScale_Override{}; // 0x20
        uint8 padding_4[0x3]{}; // 0x21
        float HairShadowDensity{}; // 0x24
        bool HairShadowDensity_Override{}; // 0x28
        uint8 padding_5[0x3]{}; // 0x29
        float HairRaytracingRadiusScale{}; // 0x2C
        bool HairRaytracingRadiusScale_Override{}; // 0x30
        bool bUseHairRaytracingGeometry{}; // 0x31
        bool bUseHairRaytracingGeometry_Override{}; // 0x32
        uint8 padding_6[0x1]{}; // 0x33
        float LODBias{}; // 0x34
        bool bUseStableRasterization{}; // 0x38
        bool bUseStableRasterization_Override{}; // 0x39
        bool bScatterSceneLighting{}; // 0x3A
        bool bScatterSceneLighting_Override{}; // 0x3B
        bool bSupportVoxelization{}; // 0x3C
        bool bSupportVoxelization_Override{}; // 0x3D
        uint8 padding_7[0x2]{}; // 0x3E
        int32 LODForcedIndex{}; // 0x40

        // Functions.
    };


}
