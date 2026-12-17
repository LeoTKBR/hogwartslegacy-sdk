#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialLayerLinkState
    {
        Uninitialized,
        LinkedToParent,
        UnlinkedFromParent,
        NotFromParent,
    };
}
