#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EManagedVisibilityPriority : uint8
    {
        Lowest,
        NpcShutdown,
        SceneRigDefault,
        PersistentVisibility,
        SeatFillerStartup,
        AsyncSpawn,
        OutOfView,
        InViewVisibility,
        HideTrigger,
        VisibilityTimeWindow,
        ForceHidden,
        WanderAndHide,
        HighestSystem,
        PassiveCinematic,
        ActiveCinematic,
        Highest,
        HardDestroyPriority,
    };
}
