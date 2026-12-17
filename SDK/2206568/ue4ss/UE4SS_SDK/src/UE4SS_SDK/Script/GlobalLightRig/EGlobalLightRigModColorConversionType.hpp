#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightRigModColorConversionType : uint8
    {
        None,
        ColorTemperatureK,
        BlackBodyK,
        Saturation,
        Brightness,
    };
}
