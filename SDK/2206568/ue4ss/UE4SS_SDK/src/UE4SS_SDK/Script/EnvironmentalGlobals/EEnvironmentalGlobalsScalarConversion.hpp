#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnvironmentalGlobalsScalarConversion : uint8
    {
        None,
        EV100ToMultipler,
        MultiplierToEV100,
    };
}
