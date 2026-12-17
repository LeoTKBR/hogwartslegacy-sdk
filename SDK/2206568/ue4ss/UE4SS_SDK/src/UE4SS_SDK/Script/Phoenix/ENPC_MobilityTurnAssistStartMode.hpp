#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_MobilityTurnAssistStartMode : uint8
    {
        None,
        Immediate,
        FromAnim,
        Delayed,
    };
}
