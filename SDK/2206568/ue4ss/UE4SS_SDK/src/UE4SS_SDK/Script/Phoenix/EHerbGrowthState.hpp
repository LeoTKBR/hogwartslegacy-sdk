#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHerbGrowthState : uint8
    {
        None,
        Growing,
        Grown,
        Harvested,
        Regrowing,
    };
}
