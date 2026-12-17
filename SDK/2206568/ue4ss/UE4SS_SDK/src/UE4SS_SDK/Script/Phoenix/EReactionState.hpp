#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EReactionState
    {
        enum Type
        {
            None,
            HitLegsLeft,
            HitLegsRight,
            DeathFront,
            DeathLeft,
            DeathRight,
            DeathBack,
            HitHeadDownFront,
            HitHeadDownLeft,
            HitHeadDownRight,
            HitHeadFront,
            HitHeadLeft,
            HitHeadRight,
            HitHeadUpFront,
            HitHeadUpLeft,
            HitHeadUpRight,
            HitTorsoFront,
            HitTorsoLeft,
            HitTorsoRight,
            KnockDownFront,
            KnockDownLeft,
            KnockDownRight,
        };
    }
}
