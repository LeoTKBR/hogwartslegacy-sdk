#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFXPostProcessingDuplicateAction : uint8
    {
        Abort,
        Replace,
        RunAnyway,
    };
}
