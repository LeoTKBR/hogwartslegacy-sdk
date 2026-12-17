#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECollisionResponsePriority : uint8
    {
        Normal,
        InStation,
        CollisionResponse,
        PerformTask,
        Blueprint,
        Cinematic,
        Hidden,
    };
}
