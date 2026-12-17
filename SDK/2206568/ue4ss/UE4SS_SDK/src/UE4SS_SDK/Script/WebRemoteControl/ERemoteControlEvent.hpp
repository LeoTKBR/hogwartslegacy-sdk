#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERemoteControlEvent : uint8
    {
        PreObjectPropertyChanged,
        ObjectPropertyChanged,
        EventCount,
    };
}
