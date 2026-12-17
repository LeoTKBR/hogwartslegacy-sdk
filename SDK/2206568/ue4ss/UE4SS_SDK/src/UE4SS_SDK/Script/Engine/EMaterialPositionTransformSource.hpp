#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMaterialPositionTransformSource
    {
        TRANSFORMPOSSOURCE_Local,
        TRANSFORMPOSSOURCE_World,
        TRANSFORMPOSSOURCE_TranslatedWorld,
        TRANSFORMPOSSOURCE_View,
        TRANSFORMPOSSOURCE_Camera,
        TRANSFORMPOSSOURCE_Particle,
    };
}
