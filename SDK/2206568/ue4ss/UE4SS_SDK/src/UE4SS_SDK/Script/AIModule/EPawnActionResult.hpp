#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPawnActionResult
    {
        enum Type
        {
            NotStarted,
            InProgress,
            Success,
            Failed,
            Aborted,
        };
    }
}
