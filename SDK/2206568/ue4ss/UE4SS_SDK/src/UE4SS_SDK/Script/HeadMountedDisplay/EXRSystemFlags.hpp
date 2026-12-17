#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EXRSystemFlags
    {
        enum Type
        {
            NoFlags,
            IsAR,
            IsTablet,
            IsHeadMounted = 0x4,
            SupportsHandTracking = 0x8,
        };
    }
}
