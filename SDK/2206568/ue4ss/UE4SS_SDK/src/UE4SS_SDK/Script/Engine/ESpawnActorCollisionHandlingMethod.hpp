#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpawnActorCollisionHandlingMethod : uint8
    {
        Undefined,
        AlwaysSpawn,
        AdjustIfPossibleButAlwaysSpawn,
        AdjustIfPossibleButDontSpawnIfColliding,
        DontSpawnIfColliding,
    };
}
