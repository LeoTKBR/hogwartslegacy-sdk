#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EJumpingType
    {
        enum Type
        {
            None,
            IdleJump,
            WalkingJump,
            JoggingJump,
            SprintingJump,
            Falling,
            Dropping,
            ClimbFail,
            JumpVault,
            JumpLedge2Vault,
            LadderSlide,
            LadderJumpBottom,
            Buttslide,
            SwimDive,
            SwimHighDive,
            JogJumpDown,
            SprintJumpDown,
        };
    }
}
