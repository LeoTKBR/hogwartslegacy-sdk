#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EActionsCompleteBehaviour : uint8
    {
        None,
        Dismount,
        MoveToNewSpline,
    };
}
