#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAISenseNotifyType : uint8
    {
        OnEveryPerception,
        OnPerceptionChange,
    };
}
