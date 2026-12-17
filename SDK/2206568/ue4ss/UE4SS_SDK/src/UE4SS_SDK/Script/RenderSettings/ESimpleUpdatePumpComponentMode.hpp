#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESimpleUpdatePumpComponentMode : uint8
    {
        UPM_ALWAYS,
        UPM_EDITORONLY,
        UPM_GAMEONLY,
        UPM_NEVER,
    };
}
