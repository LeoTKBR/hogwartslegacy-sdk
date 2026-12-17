#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUIGameOverReason : uint8
    {
        GameOver_Death,
        GameOver_Azkaban,
        GameOver_MissionFailed,
        GameOver_None,
    };
}
