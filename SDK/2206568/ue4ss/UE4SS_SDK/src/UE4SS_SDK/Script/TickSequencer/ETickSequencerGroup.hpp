#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETickSequencerGroup : uint8
    {
        PreActorTick,
        PrePhysics,
        DuringPhysics,
        PostPhysics,
        PostUpdateWork,
        PostActorTick,
        Invalid,
    };
}
