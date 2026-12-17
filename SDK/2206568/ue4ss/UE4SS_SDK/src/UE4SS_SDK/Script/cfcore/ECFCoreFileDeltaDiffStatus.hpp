#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreFileDeltaDiffStatus : uint8
    {
        None,
        Generating,
        Approved,
        Deleted,
    };
}
