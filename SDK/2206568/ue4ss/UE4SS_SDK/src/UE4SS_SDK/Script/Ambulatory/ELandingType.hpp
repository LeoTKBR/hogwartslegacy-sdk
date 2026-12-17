#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ELandingType
    {
        enum Type
        {
            None,
            IdleLand,
            WalkingLand,
            JoggingLand,
            SprintingLand,
            LadderSlideLand,
            LadderJumpBottomLand,
        };
    }
}
