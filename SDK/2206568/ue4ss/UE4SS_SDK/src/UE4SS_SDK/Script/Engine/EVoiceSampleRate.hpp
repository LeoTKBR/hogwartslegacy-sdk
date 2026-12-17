#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVoiceSampleRate : int32
    {
        Low16000Hz = 0x3E80,
        Normal24000Hz = 0x5DC0,
    };
}
