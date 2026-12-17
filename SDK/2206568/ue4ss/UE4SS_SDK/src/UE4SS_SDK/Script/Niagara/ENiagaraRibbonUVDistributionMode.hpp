#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraRibbonUVDistributionMode : int32
    {
        ScaledUniformly,
        ScaledUsingRibbonSegmentLength,
        TiledOverRibbonLength,
        TiledFromStartOverRibbonLength,
    };
}
