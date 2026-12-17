#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EManagedFacialEmotionPriority : uint8
    {
        AMBIENT,
        MISSION,
        MECHANIC,
        ABLE,
        ANIM,
        SCENERIG_AMBIENT,
        SCENERIG,
        DIALOG,
    };
}
