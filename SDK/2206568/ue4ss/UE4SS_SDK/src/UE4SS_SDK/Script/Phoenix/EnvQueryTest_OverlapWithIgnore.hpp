#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvOverlapData.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x1F8
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_OverlapWithIgnore : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FEnvOverlapData OverlapData{}; // 0x1F8
        TSubclassOf<UEnvQueryContext> IgnoreContext{}; // 0x218

        // Functions.
    };


}
