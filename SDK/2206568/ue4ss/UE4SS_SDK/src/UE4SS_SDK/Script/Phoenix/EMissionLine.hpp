#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMissionLine : uint8
    {
        Main,
        Side,
        Assignment,
        Relationship,
        Utility,
        Skip,
        DevelopmentOnly,
    };
}
