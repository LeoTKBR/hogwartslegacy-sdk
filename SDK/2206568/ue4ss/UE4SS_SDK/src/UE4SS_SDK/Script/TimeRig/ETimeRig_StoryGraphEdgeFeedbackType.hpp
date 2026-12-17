#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeRig_StoryGraphEdgeFeedbackType : uint8
    {
        NoFeedback,
        FeedbackStopOnTargetStart,
        FeedbackEventOnTargetStart,
    };
}
