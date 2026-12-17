#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialSwapInvert
    {
        MeshObjectFilter,
        MeshTypeFilter,
        MeshTagFilter,
        ActorObjectFilter,
        ActorTypeFilter,
        ActorTagFilter,
        DependentSelection,
        DependentSelectionAttached,
        DependentActorObjectFilter,
        DependentActorTypeFilter,
        DependentActorTagFilter,
    };
}
