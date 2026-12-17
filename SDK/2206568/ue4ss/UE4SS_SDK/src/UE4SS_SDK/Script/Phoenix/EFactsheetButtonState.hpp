#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFactsheetButtonState : uint8
    {
        FS_NONE,
        FS_UNKNOWN,
        FS_QUERY,
        FS_REDIRECT,
        FS_KNOWN,
    };
}
