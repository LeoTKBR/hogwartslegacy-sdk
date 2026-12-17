#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_Spawn : uint8
    {
        None,
        Default,
        Birth,
        BurrowUp,
        Descend,
        Apparate,
        Death,
        Smoke,
        CrackWall,
        CrackFloor,
        CrackStanding,
        OnBack,
        GroundOnFront,
        GroundOnBack,
        BurstOut,
        Fall,
        WallStepDown,
        Freeze,
        Petrified,
        JumpDown,
        Animagus,
        Spline,
        Hidden,
        Asleep,
        SplineSmoke,
        JumpSpline,
        Climb,
        AncientMagic,
        Reflection,
        InkySmoke,
        FromStone,
        SlowStand,
        BossSpawn,
        WipeIn,
    };
}
