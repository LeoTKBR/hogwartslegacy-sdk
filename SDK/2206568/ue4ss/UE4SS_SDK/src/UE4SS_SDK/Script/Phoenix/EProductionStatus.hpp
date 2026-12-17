#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EProductionStatus : uint8
    {
        IN_DEVELOPMENT,
        FUNCTIONAL,
        SHIPPABLE,
        CUT,
    };
}
