#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x1F8
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Creature_AreaContainsGroupCoordinatedTag : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FAIDataProviderFloatValue DetectionRange{}; // 0x1F8
        FName TagID{}; // 0x230
        bool bIgnoreQueryContextActor{}; // 0x238
        uint8 padding_1[0x7]{}; // 0x239

        // Functions.
    };


}
