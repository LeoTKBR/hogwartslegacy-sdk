#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ERightArmPriority
    {
        enum Type
        {
            None,
            LowestPriority,
            UpperBodyIdle,
            UpperBodyAlert,
            UpperBodyAnticipation,
            ChannelSpell,
            UpperBodyFlourish,
            FullBodyUnderLumos,
            Lumos,
            FullBodyUsage,
            UpperBodyUsage,
            WandCastFail,
            FullBodyAbleAbility,
            UpperBodyAbleAbility,
            Cinematic,
            HighestPriority,
        };
    }
}
