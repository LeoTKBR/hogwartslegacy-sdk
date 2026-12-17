#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ECollisionEnabled
    {
        enum Type
        {
            NoCollision,
            QueryOnly,
            PhysicsOnly,
            QueryAndPhysics,
        };
    }
}
