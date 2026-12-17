#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERotationComponent : uint8
    {
        EulerX,
        EulerY,
        EulerZ,
        QuaternionAngle,
        SwingAngle,
        TwistAngle,
    };
}
