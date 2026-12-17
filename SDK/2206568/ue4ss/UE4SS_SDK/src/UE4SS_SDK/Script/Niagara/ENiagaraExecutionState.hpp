#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraExecutionState : uint32
    {
        Active,
        Inactive,
        InactiveClear,
        Complete,
        Disabled,
        Num,
    };
}
