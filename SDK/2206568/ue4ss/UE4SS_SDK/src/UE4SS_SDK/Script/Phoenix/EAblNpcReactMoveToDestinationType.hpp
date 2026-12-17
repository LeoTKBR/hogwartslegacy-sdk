#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblNpcReactMoveToDestinationType : uint8
    {
        CustomGlobal,
        CustomLocal,
        ReactionTargetLocation,
        ReactionInstigator,
    };
}
