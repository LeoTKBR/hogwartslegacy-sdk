#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXSocketOutput : uint8
    {
        SFXS_POSITION,
        SFXS_VELOCITY,
        SFXS_VELOCITYDIR,
        SFXS_DIR,
        SFXS_UP,
        SFXS_RIGHT,
        SFXS_SCALE3D,
        SFXS_SCALARSPEED,
        SFXS_SCALARSCALEU,
    };
}
