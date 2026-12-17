#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPathFollowingAction
    {
        enum Type
        {
            Error,
            NoMove,
            DirectMove,
            PartialPath,
            PathToGoal,
        };
    }
}
