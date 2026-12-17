#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMeshCameraFacingOptions
    {
        XAxisFacing_NoUp,
        XAxisFacing_ZUp,
        XAxisFacing_NegativeZUp,
        XAxisFacing_YUp,
        XAxisFacing_NegativeYUp,
        LockedAxis_ZAxisFacing,
        LockedAxis_NegativeZAxisFacing,
        LockedAxis_YAxisFacing,
        LockedAxis_NegativeYAxisFacing,
        VelocityAligned_ZAxisFacing,
        VelocityAligned_NegativeZAxisFacing,
        VelocityAligned_YAxisFacing,
        VelocityAligned_NegativeYAxisFacing,
    };
}
