#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPriorityAttenuationMethod : uint8
    {
        Linear,
        CustomCurve,
        Manual,
    };
}
