#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERespawnReason : uint8
    {
        None,
        RespawnedFromDeath,
        RespawnedFromFailure,
        TraveledToDungeon,
        TraveledFromDungeon,
        FastTraveled,
        StartedNewDay,
        JogIntoScene,
        WalkIntoScene,
        IntrusionCaught,
        DeathlyHallowsSpawn,
        FastTraveledViaMission,
    };
}
