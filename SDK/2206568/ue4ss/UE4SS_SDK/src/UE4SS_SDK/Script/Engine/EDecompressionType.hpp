#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EDecompressionType
    {
        DTYPE_Setup,
        DTYPE_Invalid,
        DTYPE_Preview,
        DTYPE_Native,
        DTYPE_RealTime,
        DTYPE_Procedural,
        DTYPE_Xenon,
        DTYPE_Streaming,
    };
}
