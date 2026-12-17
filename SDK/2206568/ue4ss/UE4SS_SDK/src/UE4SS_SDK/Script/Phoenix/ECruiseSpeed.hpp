#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECruiseSpeed : uint8
    {
        FastestMotion,
        SlowestMotion,
        AverageSpeed,
        SpecifiedCruisingSpeed,
    };
}
