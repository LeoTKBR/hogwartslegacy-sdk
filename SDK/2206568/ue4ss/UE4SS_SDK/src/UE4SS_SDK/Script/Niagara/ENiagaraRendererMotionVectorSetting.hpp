#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraRendererMotionVectorSetting : int32
    {
        AutoDetect,
        Precise,
        Approximate,
        Disable,
    };
}
