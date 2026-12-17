#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETransfigurationPlacementError : uint8
    {
        NoError,
        NotOnSurface,
        NotInPlayableSpace,
        SpaceOccupied,
    };
}
