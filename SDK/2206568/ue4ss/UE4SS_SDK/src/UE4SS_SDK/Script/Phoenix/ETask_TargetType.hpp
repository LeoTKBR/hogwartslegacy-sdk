#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETask_TargetType : uint8
    {
        None,
        Location,
        Actor,
        DesiredDirection,
        CognitionTarget,
        FwdLoop,
    };
}
