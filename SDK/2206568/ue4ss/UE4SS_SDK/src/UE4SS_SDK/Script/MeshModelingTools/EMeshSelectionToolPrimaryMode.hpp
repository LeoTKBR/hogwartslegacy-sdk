#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshSelectionToolPrimaryMode : int32
    {
        Brush,
        VolumetricBrush,
        AngleFiltered,
        Visible,
        AllConnected,
        AllInGroup,
        ByMaterial,
        ByUVIsland,
        AllWithinAngle,
    };
}
