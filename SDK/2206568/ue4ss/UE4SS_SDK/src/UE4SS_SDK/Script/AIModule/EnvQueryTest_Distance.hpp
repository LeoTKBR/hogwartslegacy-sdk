#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestDistance.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x1F8
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Distance : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        TEnumAsByte<EEnvTestDistance::Type> TestMode{}; // 0x1F8
        uint8 padding_1[0x7]{}; // 0x1F9
        TSubclassOf<UEnvQueryContext> DistanceTo{}; // 0x200

        // Functions.
    };


}
