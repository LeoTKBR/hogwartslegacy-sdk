#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFireEventsAtPosition : uint8
    {
        AtStartOfEvaluation,
        AtEndOfEvaluation,
        AfterSpawn,
    };
}
