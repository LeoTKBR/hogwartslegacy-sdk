#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_Mobility : uint8
    {
        None,
        Default,
        Attack,
        Pressure,
        Far,
        RunTo,
        Wander,
        Scared,
        Flee,
        Cover,
        Close,
        Evade,
        SeekWeapon,
        Dynamic,
        DynamicTarget,
        DynamicSprint,
        ScheduledEntity,
        FollowPlayer,
        Swim,
        Crouch,
        OnFire,
        Charred,
        Crouching,
        UpStairs,
        DownStairs,
        UpSlope,
        DownSlope,
        Retreat,
        RunToNear,
        RetreatSplit,
        CombatWalk,
        CombatJog,
        CombatRun,
        CharredRunTo,
        TooClose,
        Alert,
        Outside,
        Stealth,
        BackOnNav,
        Charge,
        RecoverWeapon,
        PointOfInterest,
        Override,
        Count,
    };
}
