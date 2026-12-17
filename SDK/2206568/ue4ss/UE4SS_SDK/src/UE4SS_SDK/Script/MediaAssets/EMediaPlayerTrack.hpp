#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaPlayerTrack : uint8
    {
        Audio,
        Caption,
        Metadata,
        Script,
        Subtitle,
        Text,
        Video,
    };
}
