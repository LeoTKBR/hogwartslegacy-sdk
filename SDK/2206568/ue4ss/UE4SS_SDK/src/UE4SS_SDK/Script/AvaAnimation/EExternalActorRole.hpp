#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EExternalActorRole : int8
    {
        NONE,
        Foreground,
        Background,
        Extra,
    };
}
