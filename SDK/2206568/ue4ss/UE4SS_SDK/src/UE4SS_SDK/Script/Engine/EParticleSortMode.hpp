#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EParticleSortMode
    {
        PSORTMODE_None,
        PSORTMODE_ViewProjDepth,
        PSORTMODE_DistanceToView,
        PSORTMODE_Age_OldestFirst,
        PSORTMODE_Age_NewestFirst,
    };
}
