#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGearRarityOption
    {
        NONE,
        BASIC,
        COMMON,
        EPIC = 0x4,
        LEGENDARY = 0x8,
        RARE = 0x10,
    };
}
