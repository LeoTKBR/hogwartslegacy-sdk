#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConversationCameraFilterType : uint8
    {
        Disable,
        FirstConversationCameraShot,
        LastConversationCameraShot,
        EndingCameraShotWithChoices,
        EndingCameraShotBeforeEmbedded,
        CameraShotDuringPause,
        AllCameraShots,
    };
}
