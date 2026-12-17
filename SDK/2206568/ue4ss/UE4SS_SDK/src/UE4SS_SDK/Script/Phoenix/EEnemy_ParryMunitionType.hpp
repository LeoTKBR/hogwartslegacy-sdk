#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_ParryMunitionType : uint8
    {
        None,
        Weapon,
        Spell,
        Ballistic,
        Melee,
        Custom,
        External,
        RunTo,
    };
}
