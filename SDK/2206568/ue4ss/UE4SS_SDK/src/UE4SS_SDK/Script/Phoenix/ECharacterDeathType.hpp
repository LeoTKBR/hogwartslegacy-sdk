#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterDeathType : uint8
    {
        Default,
        SplatteringHighFallDeath,
        Spell,
        Custom,
    };
}
