#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERTPCValueType : uint8
    {
        Default,
        Global,
        GameObject,
        PlayingID,
        Unavailable,
    };
}
