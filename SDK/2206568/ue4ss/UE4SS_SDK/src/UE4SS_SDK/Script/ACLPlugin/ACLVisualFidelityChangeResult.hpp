#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ACLVisualFidelityChangeResult : uint8
    {
        Dispatched,
        Completed,
        Failed,
    };
}
