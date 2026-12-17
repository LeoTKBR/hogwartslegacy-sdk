#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEncounterDuelTechniqueOverrideType : int8
    {
        AlwaysSelectIfValid,
        AlwaysSelectEvenIfInvalid,
        PreferStronglyToSelect,
        PreferLooselyToSelect,
        PreferLooselyToAvoid,
        PreferStronglyToAvoid,
        NeverSelect,
    };
}
