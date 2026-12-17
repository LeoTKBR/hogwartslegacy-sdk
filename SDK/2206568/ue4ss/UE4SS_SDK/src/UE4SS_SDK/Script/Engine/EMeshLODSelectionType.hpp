#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshLODSelectionType : uint8
    {
        AllLODs,
        SpecificLOD,
        CalculateLOD,
        LowestDetailLOD,
    };
}
