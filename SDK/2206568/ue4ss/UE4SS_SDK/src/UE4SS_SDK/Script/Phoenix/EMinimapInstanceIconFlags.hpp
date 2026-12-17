#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMinimapInstanceIconFlags
    {
        MAP_INSTANCE_ICON_FLAG_ICON,
        MAP_INSTANCE_ICON_FLAG_UP_ARROW = 0x2,
        MAP_INSTANCE_ICON_FLAG_DOWN_ARROW = 0x4,
        MAP_INSTANCE_ICON_FLAG_HIGHLIGHT = 0x8,
    };
}
