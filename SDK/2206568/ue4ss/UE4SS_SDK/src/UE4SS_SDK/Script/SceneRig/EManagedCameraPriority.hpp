#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EManagedCameraPriority : uint8
    {
        Lowest,
        PassiveCinematic,
        ActiveCinematic,
        Highest,
    };
}
