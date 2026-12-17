#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOrientToSlerpType : uint8
    {
        Snap,
        Velocity,
        Filter,
        Freeze,
    };
}
