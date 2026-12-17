#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseMeshProcessingTool.hpp>

namespace WSDK
{
    class UDiffusionSmoothProperties;
    class UImplicitSmoothProperties;
    class UIterativeSmoothProperties;
    class USmoothMeshToolProperties;
    class USmoothWeightMapSetProperties;

    // Super Size: 0x400
    // Size: 0x430 (unaligned: 0x430, alignment: 0x10)
    class RC_UE4SS_SDK_API USmoothMeshTool : public WSDK::UBaseMeshProcessingTool
    {
    public:
        // Properties.
        USmoothMeshToolProperties* SmoothProperties{}; // 0x400
        UIterativeSmoothProperties* IterativeProperties{}; // 0x408
        UDiffusionSmoothProperties* DiffusionProperties{}; // 0x410
        UImplicitSmoothProperties* ImplicitProperties{}; // 0x418
        USmoothWeightMapSetProperties* WeightMapProperties{}; // 0x420
        uint8 padding_1[0x8]{}; // 0x428

        // Functions.
    };


}
