#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERootMotionModifierOrder : uint8
    {
        Primary,
        Secondary,
        RankAndFile,
        Penultimate,
        Ultimate,
    };
}
