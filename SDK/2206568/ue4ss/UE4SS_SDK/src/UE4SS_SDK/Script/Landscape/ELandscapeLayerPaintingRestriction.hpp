#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELandscapeLayerPaintingRestriction
    {
        None,
        UseMaxLayers,
        ExistingOnly,
        UseComponentWhitelist,
    };
}
