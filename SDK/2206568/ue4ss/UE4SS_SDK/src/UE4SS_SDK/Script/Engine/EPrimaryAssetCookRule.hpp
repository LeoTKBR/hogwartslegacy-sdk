#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPrimaryAssetCookRule : uint8
    {
        Unknown,
        NeverCook,
        DevelopmentCook,
        DevelopmentAlwaysCook,
        AlwaysCook,
    };
}
