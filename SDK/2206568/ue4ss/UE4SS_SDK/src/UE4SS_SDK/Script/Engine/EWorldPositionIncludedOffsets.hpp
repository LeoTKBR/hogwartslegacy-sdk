#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EWorldPositionIncludedOffsets
    {
        WPT_Default,
        WPT_ExcludeAllShaderOffsets,
        WPT_CameraRelative,
        WPT_CameraRelativeNoOffsets,
    };
}
