#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class OdcObstacleBehavior : int32
    {
        Automatic,
        NoEffectPenalty,
        NoEffectImpassable,
        PenaltyImpassable,
    };
}
