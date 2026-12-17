#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFlockPersonalityAxis : uint8
    {
        FPA_PITCH,
        FPA_YAW,
        FPA_ROLL,
        FPA_PITCHORYAW,
        FPA_PITCHORROLL,
        FPA_YAWORROLL,
        FPA_RANDOM,
    };
}
