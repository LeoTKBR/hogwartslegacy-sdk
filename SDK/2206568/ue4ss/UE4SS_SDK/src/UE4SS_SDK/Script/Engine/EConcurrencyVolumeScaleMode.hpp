#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConcurrencyVolumeScaleMode : int32
    {
        Default,
        Distance,
        Priority,
    };
}
