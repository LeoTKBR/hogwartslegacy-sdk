#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraCollisionMode
    {
        None,
        SceneGeometry,
        DepthBuffer,
        DistanceField,
    };
}
