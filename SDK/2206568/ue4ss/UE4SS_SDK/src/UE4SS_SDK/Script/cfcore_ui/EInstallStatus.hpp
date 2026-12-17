#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInstallStatus : uint8
    {
        EInstallStatus_Default,
        EInstallStatus_Installing,
        EInstallStatus_Installed,
        EInstallStatus_InstalledButNeedsUpdate,
        EInstallStatus_Updating,
        EInstallStatus_Uninstalling,
        EInstallStatus_InstalledButNeedsUpdateMyMods,
    };
}
