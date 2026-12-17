#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderIntValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EPointOnCircleSpacingMethod.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvDirection.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator_ProjectedPoints.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvTraceData.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x80
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_OnCircle : public WSDK::UEnvQueryGenerator_ProjectedPoints
    {
    public:
        // Properties.
        FAIDataProviderFloatValue CircleRadius{}; // 0x80
        FAIDataProviderFloatValue SpaceBetween{}; // 0xB8
        FAIDataProviderIntValue NumberOfPoints{}; // 0xF0
        EPointOnCircleSpacingMethod PointOnCircleSpacingMethod{}; // 0x128
        uint8 padding_1[0x7]{}; // 0x129
        FEnvDirection ArcDirection{}; // 0x130
        FAIDataProviderFloatValue ArcAngle{}; // 0x150
        float AngleRadians{}; // 0x188
        uint8 padding_2[0x4]{}; // 0x18C
        TSubclassOf<UEnvQueryContext> CircleCenter{}; // 0x190
        bool bIgnoreAnyContextActorsWhenGeneratingCircle{}; // 0x198
        uint8 padding_3[0x7]{}; // 0x199
        FAIDataProviderFloatValue CircleCenterZOffset{}; // 0x1A0
        FEnvTraceData TraceData{}; // 0x1D8
        uint8 bDefineArc : 1{}; // 0x208 (0x1)
        uint8 padding_4[0x7]{}; // 0x209

        // Functions.
    };


}
