#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWeaponAttachmentTransformRules : uint8
    {
        SnapToTargetNotIncludingScale,
        SnapToTargetIncludingScale,
        KeepRelativeTransform,
        KeepWorldTransform,
    };
}
