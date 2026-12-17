#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMaterialVectorCoordTransformSource
    {
        TRANSFORMSOURCE_Tangent,
        TRANSFORMSOURCE_Local,
        TRANSFORMSOURCE_World,
        TRANSFORMSOURCE_View,
        TRANSFORMSOURCE_Camera,
        TRANSFORMSOURCE_ParticleWorld,
    };
}
