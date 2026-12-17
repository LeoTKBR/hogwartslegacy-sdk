#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEmitterCullingPriority : uint8
    {
        Misc,
        Optional,
        Important,
        NeverCull,
    };
}
