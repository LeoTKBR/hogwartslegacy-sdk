#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERenderSettingsBlendDomainConsoleLienMode : uint8
    {
        IsZero,
        IsOne,
        GreaterThanOneHalf,
        LessThanOneHalf,
    };
}
