#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_SetStateNext
    {
        None,
        TargetLost,
        PostSpawn,
        TargetSuccess,
        ReactionDone,
        LosingTarget,
        ConfundoDone,
    };
}
