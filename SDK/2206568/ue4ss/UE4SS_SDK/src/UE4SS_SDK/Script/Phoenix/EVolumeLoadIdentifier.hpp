#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVolumeLoadIdentifier : uint8
    {
        OutsideOnly,
        NearHogwarts,
        NearHogsmeade,
        OverlandBig,
        OverlandMedium,
        OverlandSmall,
        InsideLoaded,
        LastItem,
    };
}
