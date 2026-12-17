#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETransformSpaceMode : uint8
    {
        LocalSpace,
        GlobalSpace,
        BaseSpace,
        BaseJoint,
        Max,
    };
}
