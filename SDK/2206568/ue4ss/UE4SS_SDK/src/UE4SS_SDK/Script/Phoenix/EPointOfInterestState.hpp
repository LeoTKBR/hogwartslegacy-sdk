#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPointOfInterestState : uint8
    {
        Found,
        Known,
        Hidden,
    };
}
