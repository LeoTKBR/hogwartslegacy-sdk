#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPathFollowingResult
    {
        enum Type
        {
            Success,
            Blocked,
            OffPath,
            Aborted,
            Skipped_DEPRECATED,
            Invalid,
        };
    }
}
