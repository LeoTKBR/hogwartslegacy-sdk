#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator_ProjectedPoints.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x80
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_Cone : public WSDK::UEnvQueryGenerator_ProjectedPoints
    {
    public:
        // Properties.
        FAIDataProviderFloatValue AlignedPointsDistance{}; // 0x80
        FAIDataProviderFloatValue ConeDegrees{}; // 0xB8
        FAIDataProviderFloatValue AngleStep{}; // 0xF0
        FAIDataProviderFloatValue Range{}; // 0x128
        TSubclassOf<UEnvQueryContext> CenterActor{}; // 0x160
        uint8 bIncludeContextLocation : 1{}; // 0x168 (0x1)
        uint8 padding_1[0x7]{}; // 0x169

        // Functions.
    };


}
