#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_Smell;

    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_Smell : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        TSubclassOf<UAISense_Smell> Implementation{}; // 0x48
        float Range{}; // 0x50
        bool bDisplayDebugSphere{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
