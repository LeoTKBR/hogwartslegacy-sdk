#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInteractiveAction : uint8
    {
        None,
        Interact,
        Auto,
        Lock,
        Unlock,
        Freeze,
        Thaw,
        Wet,
        Dry,
        StartFire,
        ExtinguishFire,
        IncreaseScale,
        DecreaseScale,
        IncreaseScaleRestore,
        DecreaseScaleRestore,
        Highlight,
        Unhighlight,
        Invisible,
        Visible,
        Immobilized,
        Mobilized,
        Damage,
        Destroy,
        Cut,
        Repair,
        Stun,
        Grown,
    };
}
