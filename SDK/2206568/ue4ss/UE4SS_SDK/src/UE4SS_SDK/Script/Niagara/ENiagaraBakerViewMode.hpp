#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraBakerViewMode : int32
    {
        Perspective,
        OrthoFront,
        OrthoBack,
        OrthoLeft,
        OrthoRight,
        OrthoTop,
        OrthoBottom,
        Num,
    };
}
