#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemySpiderAISpawnType : uint8
    {
        None,
        UpFromGround,
        FallFromSky,
        DescentOnWeb,
        WakeUp,
        Tumble,
        TumbleAndDie,
    };
}
