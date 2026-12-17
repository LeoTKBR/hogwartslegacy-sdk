#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPhysicsMunitionHitType : int32
    {
        Success,
        Blocked,
        Terrain,
    };
}
