#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDrawPolyPathExtrudeDirection : int32
    {
        SelectionNormal,
        WorldX,
        WorldY,
        WorldZ,
        LocalX,
        LocalY,
        LocalZ,
    };
}
