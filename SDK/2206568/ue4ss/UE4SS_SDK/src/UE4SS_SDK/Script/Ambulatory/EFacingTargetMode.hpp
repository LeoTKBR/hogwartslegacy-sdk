#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EFacingTargetMode
    {
        enum Type
        {
            None,
            TargetLocation,
            TargetActor,
            CameraDirection,
        };
    }
}
