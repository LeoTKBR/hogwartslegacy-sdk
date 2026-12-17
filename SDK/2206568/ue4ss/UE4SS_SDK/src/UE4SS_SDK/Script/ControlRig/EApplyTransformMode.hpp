#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EApplyTransformMode : uint8
    {
        Override,
        Additive,
        Max,
    };
}
