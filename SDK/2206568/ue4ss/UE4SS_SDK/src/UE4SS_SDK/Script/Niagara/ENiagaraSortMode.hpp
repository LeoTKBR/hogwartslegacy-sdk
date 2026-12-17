#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraSortMode : uint8
    {
        None,
        ViewDepth,
        ViewDistance,
        CustomAscending,
        CustomDecending,
    };
}
