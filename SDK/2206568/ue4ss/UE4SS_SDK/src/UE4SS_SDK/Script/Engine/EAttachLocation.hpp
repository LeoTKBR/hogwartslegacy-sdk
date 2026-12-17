#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAttachLocation
    {
        enum Type
        {
            KeepRelativeOffset,
            KeepWorldPosition,
            SnapToTarget,
            SnapToTargetIncludingScale,
        };
    }
}
