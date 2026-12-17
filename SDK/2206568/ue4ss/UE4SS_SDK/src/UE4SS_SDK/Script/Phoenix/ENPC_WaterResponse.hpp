#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_WaterResponse : uint8
    {
        Die,
        TeleportToShore,
        SwimToShore,
        SwimAndAttack,
    };
}
