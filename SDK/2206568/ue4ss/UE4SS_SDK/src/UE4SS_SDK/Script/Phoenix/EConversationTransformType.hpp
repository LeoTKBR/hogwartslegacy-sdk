#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConversationTransformType : uint8
    {
        Initial,
        InitialAvatarRoot,
        FinalInteractionActorRoot,
        Final,
    };
}
