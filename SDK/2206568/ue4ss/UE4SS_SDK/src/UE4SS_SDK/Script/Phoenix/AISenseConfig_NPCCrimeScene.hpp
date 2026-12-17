#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AISenseConfig_NPC.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_NPCCrimeScene;
    class UNPC_CrimeSceneSenseAsset;

    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_NPCCrimeScene : public WSDK::UAISenseConfig_NPC
    {
    public:
        // Properties.
        TSubclassOf<UAISense_NPCCrimeScene> Implementation{}; // 0x60
        UNPC_CrimeSceneSenseAsset* SenseAsset{}; // 0x68
        float PerceiveRadius{}; // 0x70
        float LoseRadius{}; // 0x74
        float HeightDifference{}; // 0x78
        float EvaluateInterval{}; // 0x7C

        // Functions.
    };


}
