#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAreaUsageFlagSelection : uint8
    {
        AreaUsageFlagSelection_Preferred,
        AreaUsageFlagSelection_Flee,
        AreaUsageFlagSelection_Custom,
    };
}
