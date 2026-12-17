#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EFullBodyState
    {
        enum Type
        {
            None,
            Moving,
            Combat,
            FlooPowder,
            PortKey,
            Sprinting,
            Jumping,
            FireSpell,
            Blocking,
            Parrying,
            Climbing,
            ClimbingLadder,
            Falling,
            Dodging,
            Reacting,
            Teleporting,
            Harvesting,
            PlantSeed,
            StationInteract,
            PickupBucket,
            PutDownBucket,
            SpreadFeed,
            AncientMagic,
            StartCatchCarry,
            CatchCarry,
            StartCarry,
            EndCarry,
            Swimming,
            ButtSliding,
            OpeningChest,
            Cinematic,
            DodgeDucking,
            ShadowBlinking,
        };
    }
}
