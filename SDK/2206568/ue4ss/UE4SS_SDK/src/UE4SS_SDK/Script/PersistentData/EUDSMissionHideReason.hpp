#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUDSMissionHideReason : uint8
    {
        MISSION_PREREQ_GATED,
        EXCLUSIVE_MISSION_GATED,
    };
}
