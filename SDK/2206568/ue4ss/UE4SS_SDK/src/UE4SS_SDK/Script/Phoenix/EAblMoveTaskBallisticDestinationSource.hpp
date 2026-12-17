#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblMoveTaskBallisticDestinationSource : uint8
    {
        Stratchpad,
        FromTarget,
        ToTarget,
        ToLoc,
        ToParamLoc,
    };
}
