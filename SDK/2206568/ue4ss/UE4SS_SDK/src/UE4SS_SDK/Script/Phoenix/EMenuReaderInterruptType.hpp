#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMenuReaderInterruptType : uint8
    {
        InterruptAll,
        InterruptSelf,
        InterruptSpecifiedOwner,
        InterruptNone,
    };
}
