#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARTrackingQualityReason : uint8
    {
        None,
        Initializing,
        Relocalizing,
        ExcessiveMotion,
        InsufficientFeatures,
        InsufficientLight,
        BadState,
    };
}
