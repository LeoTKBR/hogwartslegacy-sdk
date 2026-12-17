#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraStackAnimationSelection : uint8
    {
        Random,
        ClosestToCameraRotation,
        LeftOrRight,
    };
}
