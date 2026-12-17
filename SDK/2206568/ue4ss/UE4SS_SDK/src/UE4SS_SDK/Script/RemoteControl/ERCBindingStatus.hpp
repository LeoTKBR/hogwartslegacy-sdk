#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERCBindingStatus : uint8
    {
        Unassigned,
        Awaiting,
        Bound,
    };
}
