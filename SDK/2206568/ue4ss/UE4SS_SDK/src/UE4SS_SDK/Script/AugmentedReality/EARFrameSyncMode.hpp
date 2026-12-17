#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARFrameSyncMode : uint8
    {
        SyncTickWithCameraImage,
        SyncTickWithoutCameraImage,
    };
}
