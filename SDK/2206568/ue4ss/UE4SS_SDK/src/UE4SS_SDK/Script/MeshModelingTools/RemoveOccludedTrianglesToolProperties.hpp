#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EOcclusionCalculationUIMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EOcclusionTriangleSamplingUIMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoveOccludedTrianglesToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EOcclusionCalculationUIMode OcclusionTestMethod{}; // 0x60
        EOcclusionTriangleSamplingUIMode TriangleSampling{}; // 0x61
        uint8 padding_1[0x6]{}; // 0x62
        double WindingIsoValue{}; // 0x68
        int32 AddRandomRays{}; // 0x70
        int32 AddTriangleSamples{}; // 0x74
        bool bOnlySelfOcclude{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
