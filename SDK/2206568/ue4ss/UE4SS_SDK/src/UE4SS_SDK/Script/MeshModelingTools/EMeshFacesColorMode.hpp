#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshFacesColorMode : int32
    {
        None,
        ByGroup,
        ByMaterialID,
        ByUVIsland,
    };
}
