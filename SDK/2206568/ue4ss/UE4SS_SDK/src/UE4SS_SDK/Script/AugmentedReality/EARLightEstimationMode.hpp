#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARLightEstimationMode : uint8
    {
        None,
        AmbientLightEstimate,
        DirectionalLightEstimate,
    };
}
