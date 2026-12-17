#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAttachmentRule : uint8
    {
        KeepRelative,
        KeepWorld,
        SnapToTarget,
    };
}
