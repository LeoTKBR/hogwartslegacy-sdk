#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightRigMode : uint8
    {
        GameAndProbeCapture,
        GameOnly,
        ProbeCaptureOnly,
    };
}
