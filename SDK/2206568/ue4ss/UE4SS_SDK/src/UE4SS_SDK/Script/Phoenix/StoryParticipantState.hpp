#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum StoryParticipantState
    {
        PARTICIPANT_ADDED,
        PARTICIPANT_ARRIVED,
        PARTICIPANT_ENTERED,
        PARTICIPANT_EXITING,
        PARTICIPANT_KICKED,
        PARTICIPANT_EXITED,
    };
}
