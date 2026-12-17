#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPathFollowingRequestResult
    {
        enum Type
        {
            Failed,
            AlreadyAtGoal,
            RequestSuccessful,
        };
    }
}
