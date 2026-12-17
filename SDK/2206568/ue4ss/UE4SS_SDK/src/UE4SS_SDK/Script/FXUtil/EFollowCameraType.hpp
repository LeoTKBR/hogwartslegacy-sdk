#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFollowCameraType : uint8
    {
        FCT_OFF,
        FCT_FULL,
        FCT_XYONLY,
        FCT_FIXEDZ,
        FCT_OFFSETZ,
    };
}
