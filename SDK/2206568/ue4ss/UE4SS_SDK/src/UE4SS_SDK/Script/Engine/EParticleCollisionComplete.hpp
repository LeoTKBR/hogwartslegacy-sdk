#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EParticleCollisionComplete
    {
        EPCC_Kill,
        EPCC_Freeze,
        EPCC_HaltCollisions,
        EPCC_FreezeTranslation,
        EPCC_FreezeRotation,
        EPCC_FreezeMovement,
    };
}
