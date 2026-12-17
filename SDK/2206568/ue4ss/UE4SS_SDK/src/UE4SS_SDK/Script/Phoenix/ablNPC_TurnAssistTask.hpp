#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TurnAssist.hpp>
#include <UE4SS_SDK/Script/Phoenix/EablNPC_FixedSource.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UablNPC_TurnAssistTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ENPC_TurnAssist TurnAssistMode{}; // 0x70
        bool bUseFixedDirection{}; // 0x71
        EablNPC_FixedSource FixedSource{}; // 0x72
        uint8 padding_1[0x1]{}; // 0x73
        float FixedRelativeAngle{}; // 0x74
        bool bFollowPlayer{}; // 0x78
        bool bTurnToPlayer{}; // 0x79
        bool bFollowTarget{}; // 0x7A
        bool bTurnToTarget{}; // 0x7B
        bool bFollowInstigator{}; // 0x7C
        bool bTurnToInstigator{}; // 0x7D
        bool bIgnoreTargetTracker{}; // 0x7E
        uint8 padding_2[0x1]{}; // 0x7F

        // Functions.
    };


}
