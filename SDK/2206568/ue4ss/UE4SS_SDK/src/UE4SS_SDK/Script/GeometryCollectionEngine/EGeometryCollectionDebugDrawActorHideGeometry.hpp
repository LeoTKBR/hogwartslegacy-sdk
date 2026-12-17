#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGeometryCollectionDebugDrawActorHideGeometry : uint8
    {
        HideNone,
        HideWithCollision,
        HideSelected,
        HideWholeCollection,
        HideAll,
    };
}
