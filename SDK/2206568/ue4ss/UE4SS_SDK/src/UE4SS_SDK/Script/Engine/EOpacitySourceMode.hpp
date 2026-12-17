#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EOpacitySourceMode
    {
        OSM_Alpha,
        OSM_ColorBrightness,
        OSM_RedChannel,
        OSM_GreenChannel,
        OSM_BlueChannel,
    };
}
