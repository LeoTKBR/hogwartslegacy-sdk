#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDifficultyScale_Type
    {
        None,
        TicketCooldownAdjustment,
        DamageAdjustment,
        HealthAdjustment,
        ParryDodgeAdjustment,
        PerfectParryAdjustment,
        ProtegoDeflectCount,
        ProtegoDecayRate,
        ProtegoDamageAdjustment,
        ProtegoCooldownTime,
    };
}
