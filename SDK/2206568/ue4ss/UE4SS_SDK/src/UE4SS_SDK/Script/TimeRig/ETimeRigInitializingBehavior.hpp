#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeRigInitializingBehavior : uint8
    {
        UseSRSettings,
        None,
        ShowLoadingIcon,
        FadeToBlackAndShowLoadingIcon,
        HardToBlackAndShowLoadingIcon,
        FadeToBlackHoldFade,
        BehindCurtain,
    };
}
