#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStationExitCallBack : uint8
    {
        InteractionCompleteCallback,
        StartApparateCallback,
        DestructionCallback,
        DoNothingCallback,
        DoNothingCallbackAndClear,
    };
}
