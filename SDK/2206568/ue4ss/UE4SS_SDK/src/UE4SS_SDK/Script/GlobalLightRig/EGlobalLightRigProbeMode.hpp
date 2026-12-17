#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightRigProbeMode : uint8
    {
        GameAndProbeCapture,
        GameOnly,
        ProbeCaptureOnly,
    };
}
