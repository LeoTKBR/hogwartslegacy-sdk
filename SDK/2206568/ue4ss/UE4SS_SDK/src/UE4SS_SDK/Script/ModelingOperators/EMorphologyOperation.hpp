#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMorphologyOperation : uint8
    {
        Dilate,
        Contract,
        Close,
        Open,
    };
}
