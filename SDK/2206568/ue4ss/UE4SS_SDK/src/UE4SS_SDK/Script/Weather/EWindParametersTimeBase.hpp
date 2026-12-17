#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWindParametersTimeBase : uint8
    {
        GameSeconds,
        GameMinutes,
        GameHours,
        RealSeconds,
        RealMinutes,
        RealHours,
    };
}
