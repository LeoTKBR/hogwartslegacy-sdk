#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConsumeMouseWheel : uint8
    {
        WhenScrollingPossible,
        Always,
        Never,
    };
}
