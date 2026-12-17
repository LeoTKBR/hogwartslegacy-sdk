#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_FireContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameSubState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_StairsSlopeContext.hpp>

namespace WSDK
{
    class UNPC_MobilityChoice;
    class UNPC_MobilitySpeedChoice;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_MobilityUberData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNPC_MobilityUberData& operator=(const FNPC_MobilityUberData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_Mobility Mode{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UNPC_MobilityChoice* MobilityChoice{}; // 0x8
        ENPC_GameContext GameContext{}; // 0x10
        ENPC_StairsSlopeContext StairsSlopeState{}; // 0x11
        ENPC_FireContext FireContext{}; // 0x12
        ENPC_GameState GameState{}; // 0x13
        ENPC_GameSubState GameSubState{}; // 0x14
        ENPC_GameAttackState GameAttackState{}; // 0x15
        uint8 padding_2[0x2]{}; // 0x16
        int32 Priority{}; // 0x18
        bool bOverrideSpeed{}; // 0x1C
        uint8 padding_3[0x3]{}; // 0x1D
        float MinSpeed{}; // 0x20
        float MaxSpeed{}; // 0x24
        UNPC_MobilitySpeedChoice* SpeedChoice{}; // 0x28

        // Functions.
    };


}
