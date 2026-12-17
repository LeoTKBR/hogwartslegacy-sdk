#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBakeScaleMethod : uint8
    {
        BakeFullScale,
        BakeNonuniformScale,
        DoNotBakeScale,
    };
}
