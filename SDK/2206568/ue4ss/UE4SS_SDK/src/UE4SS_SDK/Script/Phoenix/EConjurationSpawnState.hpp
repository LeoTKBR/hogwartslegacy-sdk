#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConjurationSpawnState : uint8
    {
        None,
        Spawned,
        SpawnIn,
        SpawnOut,
    };
}
