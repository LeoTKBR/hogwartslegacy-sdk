#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EManagedPriority
    {
        Lowest,
        System,
        AmbientBehavior,
        DynamicBehavior,
        BackgroundCinematic,
        ForegroundCinematic,
        Highest,
    };
}
