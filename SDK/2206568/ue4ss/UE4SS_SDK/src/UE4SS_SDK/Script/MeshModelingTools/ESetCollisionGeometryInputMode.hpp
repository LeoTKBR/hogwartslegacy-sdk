#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESetCollisionGeometryInputMode : int32
    {
        CombineAll,
        PerInputObject,
        PerMeshComponent,
        PerMeshGroup,
    };
}
