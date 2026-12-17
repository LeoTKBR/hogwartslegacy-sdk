#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFXAutoTriggerConditionType : uint8
    {
        StartAndEnd,
        StartOnly,
        EndOnly,
    };
}
