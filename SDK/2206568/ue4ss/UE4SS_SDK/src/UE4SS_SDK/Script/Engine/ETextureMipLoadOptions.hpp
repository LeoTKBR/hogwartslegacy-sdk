#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETextureMipLoadOptions : uint8
    {
        Default,
        AllMips,
        OnlyFirstMip,
        OnlySecondMip,
    };
}
