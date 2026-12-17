#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EForcedShutDownPriority : uint8
    {
        None,
        ConversationPriority,
        StationPriority,
        CinematicPriority,
        HideTriggerPriority,
        SceneRigPriority,
        VisibilityActionPriority,
    };
}
