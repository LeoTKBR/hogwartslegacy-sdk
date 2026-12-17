#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvTraceData.hpp>

namespace WSDK
{
    // Super Size: 0x1F8
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Project : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FEnvTraceData ProjectionData{}; // 0x1F8

        // Functions.
    };


}
