#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAttachCameraType : uint8
    {
        ACT_FULL,
        ACT_XYZ,
        ACT_XYONLY,
        ACT_BILLBOARD,
        ACT_ROTATION,
    };
}
