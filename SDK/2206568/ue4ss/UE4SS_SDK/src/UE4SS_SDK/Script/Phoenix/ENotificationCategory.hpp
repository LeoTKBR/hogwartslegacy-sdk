#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENotificationCategory : uint8
    {
        NotificationCategory_Celebration,
        NotificationCategory_CelebrationMed,
        NotificationCategory_MissionBanner,
        NotificationCategory_MissionStep,
        NotificationCategory_LevelUp,
        NotificationCategory_Pickups,
        NotificationCategory_Knowledge,
        NotificationCategory_OwlMail,
        NotificationCategory_XP,
        NotificationCategory_SmallText,
        NotificationCategory_All,
    };
}
