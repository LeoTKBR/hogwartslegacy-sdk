#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvOverlapData.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>

namespace WSDK
{
    // Super Size: 0x1F8
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Overlap : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FEnvOverlapData OverlapData{}; // 0x1F8

        // Functions.
    };


}
