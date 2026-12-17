#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class AnimPhysSimSpaceType : uint8
    {
        Component,
        Actor,
        World,
        RootRelative,
        BoneRelative,
    };
}
