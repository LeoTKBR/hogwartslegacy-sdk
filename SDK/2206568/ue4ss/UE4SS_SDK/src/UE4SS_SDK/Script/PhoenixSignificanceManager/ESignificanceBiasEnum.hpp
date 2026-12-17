#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESignificanceBiasEnum : uint8
    {
        SIGNIFICANCE_BIAS_LOW,
        SIGNIFICANCE_BIAS_DEFAULT,
        SIGNIFICANCE_BIAS_HIGH,
        SIGNIFICANCE_BIAS_CRITICAL,
    };
}
