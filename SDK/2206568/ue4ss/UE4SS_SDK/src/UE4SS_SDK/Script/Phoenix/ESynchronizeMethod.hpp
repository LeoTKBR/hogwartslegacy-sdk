#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESynchronizeMethod : uint8
    {
        Synchronize_None,
        Synchronize_Location,
        Synchronize_Schedule,
        Synchronize_LocationAndSchedule,
        Synchronize_ReleaseCustomT3,
    };
}
