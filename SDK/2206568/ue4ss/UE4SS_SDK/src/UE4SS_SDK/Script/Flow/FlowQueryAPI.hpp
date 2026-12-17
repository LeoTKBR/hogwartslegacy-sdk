#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/WorldSubsystem.hpp>
#include <UE4SS_SDK/Script/Flow/FlowDataQueryResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlowQueryAPI : public WSDK::UWorldSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x30

        // Functions.
        static bool QueryWaterData(UObject* Requester, TArray<FVector>& QueryPositions, TArray<FFlowDataQueryResult>& OutResults, bool bComputeNormals, bool bTraceRay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.FlowQueryAPI:QueryWaterData", 43)
            UE_SET_STATIC_SELF("/Script/Flow.Default__FlowQueryAPI")
            UE_COPY_PROPERTY_CUSTOM(Requester, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bComputeNormals, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bTraceRay, bool, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryPositions, TArray<FVector>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutResults, TArray<FFlowDataQueryResult>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2A)
        }
    };


}
