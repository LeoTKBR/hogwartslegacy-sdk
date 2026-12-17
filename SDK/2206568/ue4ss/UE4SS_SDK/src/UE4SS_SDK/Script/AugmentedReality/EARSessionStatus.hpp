#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARSessionStatus : uint8
    {
        NotStarted,
        Running,
        NotSupported,
        FatalError,
        PermissionNotGranted,
        UnsupportedConfiguration,
        Other,
    };
}
