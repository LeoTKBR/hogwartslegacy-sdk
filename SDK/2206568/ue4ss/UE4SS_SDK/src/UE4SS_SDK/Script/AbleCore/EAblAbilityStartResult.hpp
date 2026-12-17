#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblAbilityStartResult : uint8
    {
        InvalidTarget,
        FailedCustomCheck,
        CooldownNotExpired,
        CannotInterruptCurrentAbility,
        NotAllowedAsPassive,
        PassiveMaxStacksReached,
        InternalSystemsError,
        AsyncProcessing,
        ForwardedToServer,
        InvalidParameter,
        Success,
    };
}
