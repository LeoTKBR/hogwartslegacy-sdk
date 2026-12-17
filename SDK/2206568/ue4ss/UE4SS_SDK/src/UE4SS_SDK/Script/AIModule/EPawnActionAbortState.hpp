#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPawnActionAbortState
    {
        enum Type
        {
            NeverStarted,
            NotBeingAborted,
            MarkPendingAbort,
            LatentAbortInProgress,
            AbortDone,
            MAX,
        };
    }
}
