#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class AkActionOnEventType : uint8
    {
        Stop,
        Pause,
        Resume,
        Break,
        ReleaseEnvelope,
    };
}
