#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ENoiseFunction
    {
        NOISEFUNCTION_SimplexTex,
        NOISEFUNCTION_GradientTex,
        NOISEFUNCTION_GradientTex3D,
        NOISEFUNCTION_GradientALU,
        NOISEFUNCTION_ValueALU,
        NOISEFUNCTION_VoronoiALU,
    };
}
