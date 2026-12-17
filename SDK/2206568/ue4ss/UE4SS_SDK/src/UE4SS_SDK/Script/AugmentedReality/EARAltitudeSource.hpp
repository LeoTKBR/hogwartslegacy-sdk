#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARAltitudeSource : uint8
    {
        Precise,
        Coarse,
        UserDefined,
        Unknown,
    };
}
