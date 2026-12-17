#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERootMotionSourceStatusFlags
    {
        Prepared = 0x1,
        Finished,
        MarkedForRemoval = 0x4,
    };
}
