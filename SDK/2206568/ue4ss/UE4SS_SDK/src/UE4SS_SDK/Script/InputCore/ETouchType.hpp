#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ETouchType
    {
        enum Type
        {
            Began,
            Moved,
            Stationary,
            ForceChanged,
            FirstMove,
            Ended,
            NumTypes,
        };
    }
}
