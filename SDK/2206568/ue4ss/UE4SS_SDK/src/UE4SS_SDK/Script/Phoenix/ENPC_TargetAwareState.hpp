#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_TargetAwareState : uint8
    {
        None,
        Unaware,
        Aware,
        Alert,
        Attack,
    };
}
