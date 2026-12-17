#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGfeSDKHighlightType : uint8
    {
        NONE,
        Milestone,
        Achievement,
        Incident = 0x4,
        StateChange = 0x8,
        Unannounced = 0x10,
        MAX = 0x20,
    };
}
