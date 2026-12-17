#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EEdgeState
    {
        enum Type
        {
            None,
            FirmlyOnGround,
            EdgeBlocked,
            SlightlyOverEdge,
            FullyPastEdge,
            MovingBackToEdge,
        };
    }
}
