#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPerformTaskFinishAction : uint8
    {
        ReturnToActivity,
        StopAndWait,
        ContinueTaskWhenCancelled,
    };
}
