#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERigControlType : uint8
    {
        Bool,
        Float,
        Integer,
        Vector2D,
        Position,
        Scale,
        Rotator,
        Transform,
        TransformNoScale,
        EulerTransform,
    };
}
