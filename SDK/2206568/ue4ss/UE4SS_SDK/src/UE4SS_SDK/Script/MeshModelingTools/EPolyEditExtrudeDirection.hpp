#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPolyEditExtrudeDirection : int32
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
