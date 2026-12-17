#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EControlRigComponentSpace : uint8
    {
        WorldSpace,
        ActorSpace,
        ComponentSpace,
        RigSpace,
        LocalSpace,
        Max,
    };
}
