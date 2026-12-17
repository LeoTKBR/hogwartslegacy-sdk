#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAOEMultiFXState
    {
        Announce,
        Warning,
        Explode,
        Expired,
        AnnounceStart,
        AnnounceLoop,
        WarningStart,
        WarningLoop,
        Impact,
        ImpactStart,
        ImpactEnd,
    };
}
