#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EGBufferFormat
    {
        enum Type
        {
            Force8BitsPerChannel,
            Default,
            HighPrecisionNormals = 0x3,
            Force16BitsPerChannel = 0x5,
        };
    }
}
