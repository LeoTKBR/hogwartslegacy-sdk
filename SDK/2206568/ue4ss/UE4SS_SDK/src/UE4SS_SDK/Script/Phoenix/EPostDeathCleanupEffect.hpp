#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPostDeathCleanupEffect : uint8
    {
        Dissolve,
        Fade,
        Destroy,
        None,
    };
}
