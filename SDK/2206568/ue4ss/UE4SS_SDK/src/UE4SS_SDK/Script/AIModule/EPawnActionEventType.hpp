#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPawnActionEventType
    {
        enum Type
        {
            Invalid,
            FailedToStart,
            InstantAbort,
            FinishedAborting,
            FinishedExecution,
            Push,
        };
    }
}
