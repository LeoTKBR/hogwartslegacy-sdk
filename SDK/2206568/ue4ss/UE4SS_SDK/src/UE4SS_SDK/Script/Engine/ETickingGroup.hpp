#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ETickingGroup
    {
        TG_PrePhysics,
        TG_StartPhysics,
        TG_DuringPhysics,
        TG_EndPhysics,
        TG_PostPhysics,
        TG_PostUpdateWork,
        TG_LastDemotable,
        TG_NewlySpawned,
    };
}
