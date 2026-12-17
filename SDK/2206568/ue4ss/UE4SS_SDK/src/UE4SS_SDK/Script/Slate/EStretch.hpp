#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EStretch
    {
        enum Type
        {
            None,
            Fill,
            ScaleToFit,
            ScaleToFitX,
            ScaleToFitY,
            ScaleToFill,
            ScaleBySafeZone,
            UserSpecified,
        };
    }
}
