#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWeatherSurfaceCharacterFXWetState : uint8
    {
        Dry,
        FirstWet,
        Wet,
        FirstDry,
    };
}
