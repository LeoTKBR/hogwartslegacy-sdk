#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXEffectEndStyle : uint8
    {
        Immediately,
        JumpToRelease,
        EndSustainHold,
    };
}
