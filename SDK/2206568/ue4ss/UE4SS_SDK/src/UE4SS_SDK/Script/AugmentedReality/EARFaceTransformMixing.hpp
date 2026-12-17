#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARFaceTransformMixing : uint8
    {
        ComponentOnly,
        ComponentLocationTrackedRotation,
        ComponentWithTracked,
        TrackingOnly,
    };
}
