#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialPermuterLoadingPriority : uint8
    {
        VeryLow,
        Low,
        Normal,
        AboveNormal,
        High,
        Critical,
    };
}
