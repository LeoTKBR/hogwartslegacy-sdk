#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EToolChangeTrackingMode
    {
        NoChangeTracking = 0x1,
        UndoToExit,
        FullUndoRedo,
    };
}
