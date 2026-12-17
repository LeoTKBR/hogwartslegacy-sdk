#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAcknowledgementSpeakerType : uint8
    {
        ANY,
        COMPANION,
        DEEK,
        ENEMY,
        NONENEMY,
        NONE,
        PLAYER,
        VENDOR,
        COUNT,
    };
}
