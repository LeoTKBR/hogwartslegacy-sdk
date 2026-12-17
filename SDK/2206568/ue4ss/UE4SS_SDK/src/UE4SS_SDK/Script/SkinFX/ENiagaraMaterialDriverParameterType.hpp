#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraMaterialDriverParameterType : uint8
    {
        Scalar,
        Vector2,
        Vector,
        Vector4,
        LinearColor,
        Quaternion,
        QuaternionForward,
        QuaternionUp,
        QuaternionRight,
        UniformScale,
        RelativePosition,
        DirectionTo,
    };
}
