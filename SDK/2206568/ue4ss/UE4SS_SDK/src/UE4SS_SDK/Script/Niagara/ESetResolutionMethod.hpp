#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESetResolutionMethod : int32
    {
        Independent,
        MaxAxis,
        CellSize,
    };
}
