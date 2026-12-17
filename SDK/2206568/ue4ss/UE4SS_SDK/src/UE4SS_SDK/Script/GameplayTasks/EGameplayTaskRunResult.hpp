#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGameplayTaskRunResult : uint8
    {
        Error,
        Failed,
        Success_Paused,
        Success_Active,
        Success_Finished,
    };
}
