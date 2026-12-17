#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInstallManagerState : uint8
    {
        Idle,
        Installing,
        InstallAvailable,
    };
}
