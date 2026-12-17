#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAudioComponentPlayState : uint8
    {
        Playing,
        Stopped,
        Paused,
        FadingIn,
        FadingOut,
        Count,
    };
}
