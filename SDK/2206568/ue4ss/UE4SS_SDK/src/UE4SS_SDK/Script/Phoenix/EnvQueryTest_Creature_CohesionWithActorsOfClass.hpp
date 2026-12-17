#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>

namespace WSDK
{
    // Super Size: 0x1F8
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Creature_CohesionWithActorsOfClass : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FAIDataProviderFloatValue DetectionRange{}; // 0x1F8

        // Functions.
    };


}
