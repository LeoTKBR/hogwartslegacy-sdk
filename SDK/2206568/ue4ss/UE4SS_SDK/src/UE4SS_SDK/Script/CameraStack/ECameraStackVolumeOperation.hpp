#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraStackVolumeOperation : uint8
    {
        AddOnTop,
        InsertBefore,
        InsertAfter,
        Replace,
    };
}
