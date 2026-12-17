#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConsoleMacroCommandScope : uint8
    {
        CookedAndEditor,
        CookedOnly,
        EditorOnly,
    };
}
