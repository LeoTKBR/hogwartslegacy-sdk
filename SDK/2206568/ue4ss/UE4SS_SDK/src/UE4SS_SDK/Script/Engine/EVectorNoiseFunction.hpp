#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EVectorNoiseFunction
    {
        VNF_CellnoiseALU,
        VNF_VectorALU,
        VNF_GradientALU,
        VNF_CurlALU,
        VNF_VoronoiALU,
    };
}
