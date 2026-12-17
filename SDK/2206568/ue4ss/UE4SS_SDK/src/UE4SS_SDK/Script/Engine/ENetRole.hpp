#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ENetRole
    {
        ROLE_None,
        ROLE_SimulatedProxy,
        ROLE_AutonomousProxy,
        ROLE_Authority,
    };
}
