#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConsoleMacrosAutomationPhase
    {
        OnBeginPlay,
        OnEndPlay,
        OnBeginPlayInEditor,
        OnEndPlayInEditor,
        OnEditorLevelOpen,
        OnEditorLevelClose,
    };
}
