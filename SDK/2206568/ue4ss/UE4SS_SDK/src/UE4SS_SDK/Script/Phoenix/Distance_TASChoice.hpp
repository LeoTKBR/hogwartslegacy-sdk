#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TurnAssistState.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TurnAssistStateChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistance_TASChoice : public WSDK::UNPC_TurnAssistStateChoice
    {
    public:
        // Properties.
        ENPC_TurnAssistState TargetCriteriaNotMetState{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float StartMaxAngleToDest{}; // 0x2C
        float ContinueMaxAngleToDest{}; // 0x30
        float StartMinDistToDest{}; // 0x34
        float ContinueMinDistToDest{}; // 0x38
        float StartMinDistToTarget{}; // 0x3C
        float ContinueMinDistToTarget{}; // 0x40
        float StartAngleOverrideMinDistToTarget{}; // 0x44
        float ContinueAngleOverrideMinDistToTarget{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
