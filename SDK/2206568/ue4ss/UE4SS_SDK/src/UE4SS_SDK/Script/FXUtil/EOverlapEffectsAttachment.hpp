#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOverlapEffectsAttachment : uint8
    {
        Instigator,
        Victim,
        PreferVictimOverInstigator,
        PreferInstigatorOverVictim,
    };
}
