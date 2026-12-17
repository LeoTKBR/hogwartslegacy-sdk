#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPerkState : uint8
    {
        PERK_UNAVAILABLE,
        PERK_AVAILABLE,
        PERK_PURCHASED,
        PERK_UPGRADE_UNAVAILABLE,
    };
}
