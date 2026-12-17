#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightRigModTransform
    {
        None,
        Negate,
        Abs,
        OneMinus,
        Saturate,
        Square,
        Normalize,
    };
}
