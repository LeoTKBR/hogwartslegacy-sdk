#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESourceBusSendLevelControlMethod : uint8
    {
        Linear,
        CustomCurve,
        Manual,
    };
}
