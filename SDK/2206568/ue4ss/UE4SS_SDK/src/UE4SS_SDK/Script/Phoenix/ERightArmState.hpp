#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ERightArmState
    {
        enum Type
        {
            None,
            EquipItem,
            UnEquipItem,
            HoldItem,
            PlayExecuteMotion,
            PlayHandOnlyMotion,
            AllowMotionTakeover,
            StopMotionOnly,
            StopMotionAndHideItem,
            HideItem,
            TargetSighted,
            PlayAlertedMotion,
            PlayHeavyAniticipationMotion,
            Optional_PlayHandOnlyMotion,
            StartLumos,
            Channeling,
            Transfiguration,
            WandCastFailed,
        };
    }
}
