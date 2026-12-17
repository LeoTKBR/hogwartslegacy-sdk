#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETransformMeshesTransformMode : uint8
    {
        SharedGizmo,
        SharedGizmoLocal,
        PerObjectGizmo,
        LastValue,
    };
}
