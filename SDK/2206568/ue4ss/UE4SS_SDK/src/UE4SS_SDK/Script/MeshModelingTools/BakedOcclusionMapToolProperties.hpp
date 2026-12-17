#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ENormalMapSpace.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EOcclusionMapDistribution.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EOcclusionMapPreview.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UBakedOcclusionMapToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EOcclusionMapPreview Preview{}; // 0x60
        int32 OcclusionRays{}; // 0x64
        float MaxDistance{}; // 0x68
        float SpreadAngle{}; // 0x6C
        EOcclusionMapDistribution Distribution{}; // 0x70
        bool bGaussianBlur{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float BlurRadius{}; // 0x78
        float BiasAngle{}; // 0x7C
        ENormalMapSpace NormalSpace{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x84

        // Functions.
    };


}
