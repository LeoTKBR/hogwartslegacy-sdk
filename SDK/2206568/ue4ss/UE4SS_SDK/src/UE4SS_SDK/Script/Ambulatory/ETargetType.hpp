#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ETargetType
    {
        enum Type
        {
            None,
            Actor,
            Location,
            Camera,
            DesiredDirection,
            StaticDirection,
            Custom,
        };
    }
}
