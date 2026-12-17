#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ESimulationQuery
    {
        enum Type
        {
            None,
            CollisionOverlap,
            ShadeOverlap,
            AnyOverlap,
        };
    }
}
