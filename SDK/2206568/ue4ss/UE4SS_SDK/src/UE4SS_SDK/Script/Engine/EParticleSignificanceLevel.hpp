#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EParticleSignificanceLevel : uint8
    {
        Low,
        Medium,
        High,
        Critical,
        Num,
    };
}
