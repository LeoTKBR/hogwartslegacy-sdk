#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuartzCommandDelegateSubType
    {
        CommandOnFailedToQueue,
        CommandOnQueued,
        CommandOnCanceled,
        CommandOnAboutToStart,
        CommandOnStarted,
        Count,
    };
}
