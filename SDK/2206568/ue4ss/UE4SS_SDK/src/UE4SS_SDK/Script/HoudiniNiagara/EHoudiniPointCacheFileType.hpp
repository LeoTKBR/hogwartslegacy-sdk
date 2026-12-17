#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHoudiniPointCacheFileType : uint8
    {
        Invalid,
        CSV,
        JSON,
        BJSON,
    };
}
