#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELakeToolVersion : uint8
    {
        Base,
        FixWaterDepthEncoding,
        Latest = 0x1,
    };
}
