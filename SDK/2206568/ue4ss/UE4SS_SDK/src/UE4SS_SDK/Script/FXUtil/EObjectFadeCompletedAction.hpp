#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EObjectFadeCompletedAction : uint8
    {
        Default,
        HoldInSystem,
        ReleaseFromSystem,
        FadeOut_HideObject,
        FadeOut_KillObject,
    };
}
