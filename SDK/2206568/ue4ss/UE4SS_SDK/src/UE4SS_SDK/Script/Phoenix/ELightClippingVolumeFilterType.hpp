#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightClippingVolumeFilterType : uint8
    {
        None,
        OnlyInside,
        OnlyOutside,
    };
}
