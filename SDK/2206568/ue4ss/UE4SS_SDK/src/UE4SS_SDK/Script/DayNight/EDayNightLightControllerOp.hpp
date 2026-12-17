#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightLightControllerOp : uint8
    {
        Disable,
        SetLightValue,
        ModulateLightValue,
    };
}
