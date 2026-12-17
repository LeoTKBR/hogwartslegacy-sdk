#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBlendDomainLightingMode : uint8
    {
        GameAndProbeCapture,
        GameOnly,
        ProbeCaptureOnly,
    };
}
