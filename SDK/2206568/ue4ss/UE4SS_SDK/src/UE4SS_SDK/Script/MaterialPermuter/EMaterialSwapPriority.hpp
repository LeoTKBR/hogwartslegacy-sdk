#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialSwapPriority : uint8
    {
        AlwaysInterrupt,
        VeryLow,
        Low,
        Normal,
        Important,
        VeryImportant,
        NeverInterrupt,
        Fundamental,
    };
}
