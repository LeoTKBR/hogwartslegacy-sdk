#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EObjectFadeMasterState : uint8
    {
        NotFound,
        FadingIn,
        FadingOut,
    };
}
