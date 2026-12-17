#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EViewState : uint8
    {
        Store,
        ModPage,
        ScreenShot,
        Dropdown,
        ServerMods,
        Popup,
    };
}
