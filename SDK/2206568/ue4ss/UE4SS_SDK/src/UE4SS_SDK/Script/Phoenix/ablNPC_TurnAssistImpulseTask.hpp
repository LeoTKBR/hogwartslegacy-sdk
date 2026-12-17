#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TurnAssist.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TurnAssistType.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UablNPC_TurnAssistImpulseTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ENPC_TurnAssistType TurnAssistType{}; // 0x70
        bool bAllowFollow{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        float RelativeAngle{}; // 0x74
        ENPC_TurnAssist TurnAssistMode{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
