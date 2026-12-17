#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ENavPathEvent
    {
        enum Type
        {
            Cleared,
            NewPath,
            UpdatedDueToGoalMoved,
            UpdatedDueToNavigationChanged,
            Invalidated,
            RePathFailed,
            MetaPathUpdate,
            Custom,
        };
    }
}
