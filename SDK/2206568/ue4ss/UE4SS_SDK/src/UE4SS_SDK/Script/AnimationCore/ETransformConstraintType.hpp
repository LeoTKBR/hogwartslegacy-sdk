#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETransformConstraintType : uint8
    {
        Translation,
        Rotation,
        Scale,
        Parent,
    };
}
