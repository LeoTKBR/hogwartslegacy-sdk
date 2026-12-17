#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EMercunaMoveResult
    {
        enum Type
        {
            Success,
            Failed,
            Cancelled,
            Blocked,
            Invalid,
        };
    }
}
