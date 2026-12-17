#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class Enemy_CanAttackAbortStatus
    {
        NullAttackData,
        AttackEventAlreadyStarted,
        AttackEventReset,
        VerifyAttack,
        CorridorCheck,
        VerifyAttackTicket,
        LimitAttackOnTargetLocked,
    };
}
