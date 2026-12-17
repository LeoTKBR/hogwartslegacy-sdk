#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMaterialVectorCoordTransform
    {
        TRANSFORM_Tangent,
        TRANSFORM_Local,
        TRANSFORM_World,
        TRANSFORM_View,
        TRANSFORM_Camera,
        TRANSFORM_ParticleWorld,
    };
}
