#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCorePlatform : uint8
    {
        None,
        Windows,
        XboxOne,
        XboxXS,
        Linux,
        PS4,
        PS5,
        Mac,
        IOS,
        TVOS,
        Android,
        Switch,
        WindowsServer,
        LinuxServer,
    };
}
