#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELineTraceTestActorObjectTypeQuery : uint8
    {
        WorldStatic,
        WorldDynamic,
        Pawn,
        PhysicsBody,
        Vehicle,
        Destructible,
        ShallowWater,
        SphereTracer,
        Spell,
        Station,
        DeepWater,
        Weapon,
        WebbedObject,
        Audio_Volume,
        GameVolume,
        PlayerOnly,
        FluidSim,
        NavMarkup,
        Station_Static,
    };
}
