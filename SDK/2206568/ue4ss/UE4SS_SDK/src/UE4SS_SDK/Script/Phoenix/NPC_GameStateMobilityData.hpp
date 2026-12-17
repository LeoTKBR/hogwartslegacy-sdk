#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_GameStateMobilityData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FNPC_GameStateMobilityData& operator=(const FNPC_GameStateMobilityData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_GameState State{}; // 0x0
        ENPC_Mobility Mobility{}; // 0x1
        bool bOverrideSpeed{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float MinSpeed{}; // 0x4
        float MaxSpeed{}; // 0x8

        // Functions.
    };


}
