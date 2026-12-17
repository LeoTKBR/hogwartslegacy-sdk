#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAlignObjectsBoxPoint : int32
    {
        Center,
        Bottom,
        Top,
        Left,
        Right,
        Front,
        Back,
        Min,
        Max,
    };
}
