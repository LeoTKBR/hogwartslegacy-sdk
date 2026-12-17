#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EModsUpdateProgressState : uint8
    {
        Validating,
        Installing,
        SuccessfullyCompleted,
        FailedToComplete,
    };
}
