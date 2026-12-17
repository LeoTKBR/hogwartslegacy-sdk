#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESEPrecacheFleshPriority : uint8
    {
        CachedPriority,
        BluePrintPriority,
        PerformTaskPriority,
        CompanionPriority,
        MissionPriority,
        ConversationPriority,
        CinematicPriority,
    };
}
