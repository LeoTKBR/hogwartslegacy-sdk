#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECompositeLevelBoundsDraw
    {
        None,
        OverallBounds,
        ActorBounds,
        LandscapeBounds,
        LevelBoundsActors,
        CalculatedActorBounds,
    };
}
