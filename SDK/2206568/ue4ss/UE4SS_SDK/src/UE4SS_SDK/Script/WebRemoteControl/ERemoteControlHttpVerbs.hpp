#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERemoteControlHttpVerbs : uint16
    {
        None,
        Get,
        Post,
        Put = 0x4,
        Patch = 0x8,
        Delete = 0x10,
        Options = 0x20,
    };
}
