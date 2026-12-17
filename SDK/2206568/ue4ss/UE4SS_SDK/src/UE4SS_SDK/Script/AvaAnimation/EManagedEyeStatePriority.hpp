#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EManagedEyeStatePriority : uint8
    {
        EMOTION,
        CHARACTEROPTIONS,
        SCENERIG,
        SCENERIG_ACTIVE,
        DIALOG,
    };
}
