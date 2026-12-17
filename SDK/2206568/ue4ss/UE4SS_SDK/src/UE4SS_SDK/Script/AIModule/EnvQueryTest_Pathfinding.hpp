#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderBoolValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestPathfinding.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQueryContext;
    class UNavigationQueryFilter;

    // Super Size: 0x1F8
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Pathfinding : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        TEnumAsByte<EEnvTestPathfinding::Type> TestMode{}; // 0x1F8
        uint8 padding_1[0x7]{}; // 0x1F9
        TSubclassOf<UEnvQueryContext> Context{}; // 0x200
        FAIDataProviderBoolValue PathFromContext{}; // 0x208
        FAIDataProviderBoolValue SkipUnreachable{}; // 0x240
        TSubclassOf<UNavigationQueryFilter> FilterClass{}; // 0x278

        // Functions.
    };


}
