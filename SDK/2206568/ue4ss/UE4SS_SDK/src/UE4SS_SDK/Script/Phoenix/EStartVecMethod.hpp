#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStartVecMethod : uint8
    {
        None,
        ReferenceVector,
        RandomAngleOwnerForward,
        RandomAngleToTarget,
    };
}
