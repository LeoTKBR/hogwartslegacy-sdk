#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWeatherSequenceOriginType : uint8
    {
        Default,
        CustomLottery,
        Volume,
        CommandConsole,
        Override,
        Stack,
        SystemOverride,
    };
}
