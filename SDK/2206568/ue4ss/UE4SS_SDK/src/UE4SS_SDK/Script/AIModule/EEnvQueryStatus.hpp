#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EEnvQueryStatus
    {
        enum Type
        {
            Processing,
            Success,
            Failed,
            Aborted,
            OwnerLost,
            MissingParam,
        };
    }
}
