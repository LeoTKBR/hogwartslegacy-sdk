#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFeatureInstallState : uint8
    {
        NotSupported,
        NotInstalled,
        PartiallyInstalled,
        Installing,
        Installed,
    };
}
