#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELinkType : uint8
    {
        JUMP_LINK,
        LADDER_LINK,
        CLIMB_LINK,
        SLIDE_LINK,
        VAULT_LINK,
        SPLINE_LINK,
    };
}
