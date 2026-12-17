#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAnimationDirectionSource : uint8
    {
        Gameplay,
        TargetTracker,
        PickupObject,
        CharacterOptions,
        SceneRig,
        SceneRigActive,
        Highest,
        SourceCount,
    };
}
