#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblCameraStackContextOperation : uint8
    {
        Ignore,
        AddContext,
        RemoveContext,
    };
}
