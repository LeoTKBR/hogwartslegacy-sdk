#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpawnAOE
    {
        SuccessfulHit,
        FailedHit,
        Blocked,
        Deflected,
        FizzledOut,
    };
}
