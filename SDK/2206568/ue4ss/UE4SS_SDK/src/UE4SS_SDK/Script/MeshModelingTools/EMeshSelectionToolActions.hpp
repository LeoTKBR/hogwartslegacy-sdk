#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshSelectionToolActions
    {
        NoAction,
        SelectAll,
        ClearSelection,
        InvertSelection,
        GrowSelection,
        ShrinkSelection,
        ExpandToConnected,
        SelectLargestComponentByTriCount,
        SelectLargestComponentByArea,
        OptimizeSelection,
        DeleteSelected,
        DisconnectSelected,
        SeparateSelected,
        FlipSelected,
        CreateGroup,
        CycleSelectionMode,
        CycleViewMode,
    };
}
