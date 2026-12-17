#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderIntValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvDirection.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator_ProjectedPoints.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x80
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_Donut : public WSDK::UEnvQueryGenerator_ProjectedPoints
    {
    public:
        // Properties.
        FAIDataProviderFloatValue InnerRadius{}; // 0x80
        FAIDataProviderFloatValue OuterRadius{}; // 0xB8
        FAIDataProviderIntValue NumberOfRings{}; // 0xF0
        FAIDataProviderIntValue PointsPerRing{}; // 0x128
        FEnvDirection ArcDirection{}; // 0x160
        FAIDataProviderFloatValue ArcAngle{}; // 0x180
        bool bUseSpiralPattern{}; // 0x1B8
        uint8 padding_1[0x7]{}; // 0x1B9
        TSubclassOf<UEnvQueryContext> Center{}; // 0x1C0
        uint8 bDefineArc : 1{}; // 0x1C8 (0x1)
        uint8 padding_2[0x7]{}; // 0x1C9

        // Functions.
    };


}
