#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ESpeedType
    {
        enum Type
        {
            DesiredSpeed,
            AverageSpeed,
            ActualSpeed,
            LastDesiredSpeed,
            BufferedDesiredSpeed,
        };
    }
}
