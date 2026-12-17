#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_Creature;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_Creature : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        TSubclassOf<UAISense_Creature> Implementation{}; // 0x48
        float LowerRadius{}; // 0x50
        float UpperRadius{}; // 0x54
        float AwarenessMultiplier{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
