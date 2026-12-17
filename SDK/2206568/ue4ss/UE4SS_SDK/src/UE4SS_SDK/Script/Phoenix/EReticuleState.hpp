#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EReticuleState : uint8
    {
        RS_Unlocked,
        RS_Locked,
        RS_FinisherActive,
        RS_FinisherFreeze,
        RS_Fire,
        RS_Idle,
    };
}
