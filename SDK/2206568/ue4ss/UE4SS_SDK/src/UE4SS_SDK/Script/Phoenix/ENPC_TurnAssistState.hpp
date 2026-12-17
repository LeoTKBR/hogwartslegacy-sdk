#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_TurnAssistState : uint8
    {
        None,
        Target,
        PathLoc,
        Loc,
        Weapon,
    };
}
