#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECollisionGeometryType : int32
    {
        KeepExisting,
        AlignedBoxes,
        OrientedBoxes,
        MinimalSpheres,
        Capsules,
        ConvexHulls,
        SweptHulls,
        MinVolume = 0xA,
        None,
    };
}
