#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPlayForcedConversation_ConversationInitializationTime : uint8
    {
        WhenCreatingState,
        WhenEnteringAction,
    };
}
