#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_ManagerType : uint8
    {
        None,
        Enemy,
        Student,
        Companion,
        Sidekick,
        Dead,
        Leader,
        Duel,
        AuthorityFig,
    };
}
