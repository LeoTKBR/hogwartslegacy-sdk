#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneRigCategory : int8
    {
        None,
        Cinematic,
        Conversation,
        ConversationAmbient,
        Station,
        GhostStory,
        Weather,
        Vignette,
        DialogueOnly,
        Mission,
        WowMoment,
        PIM,
    };
}
