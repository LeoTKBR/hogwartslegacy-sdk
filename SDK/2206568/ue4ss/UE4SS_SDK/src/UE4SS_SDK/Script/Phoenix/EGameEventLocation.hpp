#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGameEventLocation : uint8
    {
        None,
        Caster,
        Impact,
        Target,
        Destination,
    };
}
