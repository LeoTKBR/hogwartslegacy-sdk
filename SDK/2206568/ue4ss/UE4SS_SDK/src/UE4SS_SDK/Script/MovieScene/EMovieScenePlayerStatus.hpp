#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EMovieScenePlayerStatus
    {
        enum Type
        {
            Stopped,
            Playing,
            Scrubbing,
            Jumping,
            Stepping,
            Paused,
            MAX,
        };
    }
}
