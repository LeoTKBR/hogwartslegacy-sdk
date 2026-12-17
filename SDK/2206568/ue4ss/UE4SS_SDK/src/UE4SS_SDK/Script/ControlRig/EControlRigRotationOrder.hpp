#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EControlRigRotationOrder : uint8
    {
        XYZ,
        XZY,
        YXZ,
        YZX,
        ZXY,
        ZYX,
    };
}
