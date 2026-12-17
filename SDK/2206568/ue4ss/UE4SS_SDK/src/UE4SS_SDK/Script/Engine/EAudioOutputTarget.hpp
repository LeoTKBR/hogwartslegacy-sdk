#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAudioOutputTarget
    {
        enum Type
        {
            Speaker,
            Controller,
            ControllerFallbackToSpeaker,
        };
    }
}
