#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVirtualKeyboardDismissAction : uint8
    {
        TextChangeOnDismiss,
        TextCommitOnAccept,
        TextCommitOnDismiss,
    };
}
