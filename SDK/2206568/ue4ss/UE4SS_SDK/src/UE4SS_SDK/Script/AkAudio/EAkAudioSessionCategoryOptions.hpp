#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAkAudioSessionCategoryOptions
    {
        MixWithOthers,
        DuckOthers,
        AllowBluetooth,
        DefaultToSpeaker,
    };
}
