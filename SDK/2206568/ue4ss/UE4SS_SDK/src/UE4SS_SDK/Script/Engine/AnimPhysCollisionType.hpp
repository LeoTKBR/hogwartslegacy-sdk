#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class AnimPhysCollisionType : uint8
    {
        CoM,
        CustomSphere,
        InnerSphere,
        OuterSphere,
    };
}
