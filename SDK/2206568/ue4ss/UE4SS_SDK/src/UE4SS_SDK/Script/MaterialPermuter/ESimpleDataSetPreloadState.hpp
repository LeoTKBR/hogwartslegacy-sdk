#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESimpleDataSetPreloadState : uint8
    {
        Idle,
        BuildingPreloadList,
        Preloading,
        Done,
        Cancelling,
    };
}
