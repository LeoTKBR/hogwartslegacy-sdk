#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAnimationRequestLayerBlendType : int8
    {
        Replacement,
        Additive,
        BlendAndReplace,
        BlendAndAdd,
        Modify,
    };
}
