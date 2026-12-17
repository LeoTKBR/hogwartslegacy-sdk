#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEditPivotSnapDragRotationMode : uint8
    {
        Ignore,
        Align,
        AlignFlipped,
        LastValue,
    };
}
