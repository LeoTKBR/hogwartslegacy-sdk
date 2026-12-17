#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EProcMeshSliceCapOption : uint8
    {
        NoCap,
        CreateNewSectionForCap,
        UseLastSectionForCap,
    };
}
