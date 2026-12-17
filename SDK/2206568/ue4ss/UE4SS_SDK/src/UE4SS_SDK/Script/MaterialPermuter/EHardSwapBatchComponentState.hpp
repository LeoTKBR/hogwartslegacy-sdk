#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHardSwapBatchComponentState : uint8
    {
        Startup,
        Building,
        Swapping,
        Done,
    };
}
