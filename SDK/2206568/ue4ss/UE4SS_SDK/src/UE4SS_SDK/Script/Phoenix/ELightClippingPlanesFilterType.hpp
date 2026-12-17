#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightClippingPlanesFilterType : uint8
    {
        None,
        OnlyNonInverted,
        OnlyInverted,
    };
}
