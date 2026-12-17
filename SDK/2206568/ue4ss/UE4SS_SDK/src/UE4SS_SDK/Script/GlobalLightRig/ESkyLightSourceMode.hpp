#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkyLightSourceMode : uint8
    {
        CapturedScene,
        SpecifiedCubemap,
        RuntimeCapture,
        RuntimeRender,
        SkyAtmosphereCapturedScene,
    };
}
