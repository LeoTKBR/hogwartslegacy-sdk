#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStencilTagRule
    {
        DoNotStencil,
        StencilOnly,
        ConditionalStencil,
        ShowOnStencil,
        HideOnStencil,
    };
}
