#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARServiceInstallRequestResult : uint8
    {
        Installed,
        DeviceNotCompatible,
        UserDeclinedInstallation,
        FatalError,
    };
}
