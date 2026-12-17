#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStoryGraphTriggerActive_InitializeType : uint8
    {
        InitializeWhenTriggered,
        InitializeWithPrevious,
    };
}
