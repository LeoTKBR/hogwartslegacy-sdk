#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_CrimeSceneSense_FOV.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_CrimeSceneSense_Hearing.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_CrimeSceneSense_LOS.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_CrimeSceneSense
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNPC_CrimeSceneSense& operator=(const FNPC_CrimeSceneSense& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PerceiveRadius{}; // 0x0
        float LoseRadius{}; // 0x4
        float HeightDifference{}; // 0x8
        float EvaluateInterval{}; // 0xC
        FNPC_CrimeSceneSense_LOS LOS{}; // 0x10
        FNPC_CrimeSceneSense_FOV FOV{}; // 0x1C
        FNPC_CrimeSceneSense_Hearing Hearing{}; // 0x2C

        // Functions.
    };


}
