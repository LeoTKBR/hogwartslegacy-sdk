#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERevolvePropertiesPolygroupMode : uint8
    {
        Single,
        PerFace,
        PerStep,
        AccordingToProfileCurve,
    };
}
