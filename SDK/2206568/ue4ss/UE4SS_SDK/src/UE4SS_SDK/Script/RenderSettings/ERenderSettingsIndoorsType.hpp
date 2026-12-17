#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERenderSettingsIndoorsType : uint8
    {
        Indoors,
        SmoothedIndoors,
        ProbeIndoors,
        SmoothedProbeIndoors,
        StreamingIndoors,
    };
}
