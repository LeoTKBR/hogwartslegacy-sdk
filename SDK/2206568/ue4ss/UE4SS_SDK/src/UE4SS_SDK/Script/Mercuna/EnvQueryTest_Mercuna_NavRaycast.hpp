#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaQueryTest.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x1F8
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Mercuna_NavRaycast : public WSDK::UMercunaQueryTest
    {
    public:
        // Properties.
        TSubclassOf<UEnvQueryContext> Context{}; // 0x1F8

        // Functions.
    };


}
