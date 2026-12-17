#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERenderSettingsVolumeOvercastType : uint8
    {
        ClearAndOvercast,
        ClearOnly,
        OvercastOnly,
    };
}
