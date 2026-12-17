#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AttackingState : uint8
    {
        None,
        Init,
        Move,
        Execute,
        Reset,
        Finished,
    };
}
