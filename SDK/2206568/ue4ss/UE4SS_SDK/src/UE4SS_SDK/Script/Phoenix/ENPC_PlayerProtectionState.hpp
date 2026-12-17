#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_PlayerProtectionState
    {
        NormalAttackProtection,
        FullAttackProtection,
        VulnerableNoProtection,
        FlyingProtection,
        SwimmingProtection,
    };
}
