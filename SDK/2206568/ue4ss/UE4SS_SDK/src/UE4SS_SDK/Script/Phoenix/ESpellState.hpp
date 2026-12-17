#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpellState
    {
        Cast,
        Success,
        Charged,
        Channeling,
        Other,
    };
}
