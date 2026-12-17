#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ELeftArmState
    {
        enum Type
        {
            None,
            EquipItem,
            HoldItem,
            PlayExecuteMotion,
            PlayHandOnlyMotion,
            AllowMotionTakeover,
            StopMotionOnly,
            StopMotionAndHideItem,
            HideItem,
        };
    }
}
