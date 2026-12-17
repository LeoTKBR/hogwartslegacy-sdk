#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseMeshProcessingTool.hpp>

namespace WSDK
{
    class UImplicitOffsetProperties;
    class UIterativeOffsetProperties;
    class UOffsetMeshToolProperties;
    class UOffsetWeightMapSetProperties;

    // Super Size: 0x400
    // Size: 0x420 (unaligned: 0x420, alignment: 0x10)
    class RC_UE4SS_SDK_API UOffsetMeshTool : public WSDK::UBaseMeshProcessingTool
    {
    public:
        // Properties.
        UOffsetMeshToolProperties* OffsetProperties{}; // 0x400
        UIterativeOffsetProperties* IterativeProperties{}; // 0x408
        UImplicitOffsetProperties* ImplicitProperties{}; // 0x410
        UOffsetWeightMapSetProperties* WeightMapProperties{}; // 0x418

        // Functions.
    };


}
