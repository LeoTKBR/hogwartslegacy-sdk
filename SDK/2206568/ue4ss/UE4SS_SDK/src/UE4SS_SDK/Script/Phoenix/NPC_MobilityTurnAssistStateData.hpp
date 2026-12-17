#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_MobilityTurnAssistStartMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TurnAssistState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_MobilityTurnAssistStateData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FNPC_MobilityTurnAssistStateData& operator=(const FNPC_MobilityTurnAssistStateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_TurnAssistState MoveTurnTo{}; // 0x0
        ENPC_TurnAssistState MoveStartTurnTo{}; // 0x1
        ENPC_TurnAssistState MoveStopTurnTo{}; // 0x2
        ENPC_MobilityTurnAssistStartMode MoveStartMode{}; // 0x3
        float MoveStartDelayedStartTime{}; // 0x4

        // Functions.
    };


}
