#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EForceRenderSettingsScope : uint8
    {
        OnPlay,
        OnPlayCooked,
        OnPlayInEditor,
        OnEditorStartup,
        OnEndPlay,
        Always,
    };
}
