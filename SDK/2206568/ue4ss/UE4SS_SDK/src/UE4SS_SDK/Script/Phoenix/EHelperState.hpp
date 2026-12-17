#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHelperState : uint8
    {
        IDLE,
        START,
        DEPLOY,
        DEPLOY_TURN,
        RUN,
        ATTRACT,
        POP_OUT,
        END,
    };
}
