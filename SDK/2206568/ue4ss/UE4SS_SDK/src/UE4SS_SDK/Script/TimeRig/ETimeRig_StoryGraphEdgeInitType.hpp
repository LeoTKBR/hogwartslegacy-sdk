#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeRig_StoryGraphEdgeInitType : uint8
    {
        InitializeWhenTriggered,
        InitializeWithPrevious,
        InitializeByEvent,
        DoNotInitialize,
    };
}
