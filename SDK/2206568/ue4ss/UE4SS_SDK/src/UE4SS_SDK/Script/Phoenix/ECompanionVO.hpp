#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECompanionVO : uint8
    {
        JoinAvatar,
        FollowAvatarAgain,
        WaitforAvatar,
        AvatarDismisses,
        HealsPlayer,
        PlayerDying,
        PlayerHealsCompanion,
        ScheduleConflictDismiss,
        Reject,
        Stealth,
        Dying,
        PlayerHit,
        PlayerHitDismissWarning,
        Num,
    };
}
