#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneSnapQueryTargetType
    {
        None,
        MeshVertex,
        MeshEdge,
        Grid = 0x4,
        All = 0x7,
    };
}
