#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXEnvelopeState : uint8
    {
        Done,
        Attack,
        Sustain,
        Release,
        InfiniteSustain,
    };
}
