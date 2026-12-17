#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeRig_StoryGraphEdgeTriggerType : uint8
    {
        TriggeredByFinish,
        TriggeredByParentNode,
        TriggeredByEvent,
        DoNotTrigger,
    };
}
