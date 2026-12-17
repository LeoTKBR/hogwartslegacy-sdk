#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AttackApparateMode : uint8
    {
        None,
        Target,
        Player,
        Self,
        Location,
        Custom,
    };
}
