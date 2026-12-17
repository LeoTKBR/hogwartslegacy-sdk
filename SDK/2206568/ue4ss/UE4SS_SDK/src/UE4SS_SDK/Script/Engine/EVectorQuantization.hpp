#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVectorQuantization : uint8
    {
        RoundWholeNumber,
        RoundOneDecimal,
        RoundTwoDecimals,
    };
}
