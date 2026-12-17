#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EImpactReactionStrength : uint8
    {
        None,
        Hitch,
        Knockdown,
        Levioso,
        DeathBlows,
        Slam,
    };
}
