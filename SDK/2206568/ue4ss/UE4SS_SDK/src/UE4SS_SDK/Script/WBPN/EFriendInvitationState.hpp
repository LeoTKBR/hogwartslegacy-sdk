#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFriendInvitationState : uint8
    {
        FRIEND_INVITE_STATE_OPEN,
        FRIEND_INVITE_STATE_ACCEPTED,
        FRIEND_INVITE_STATE_CANCELLED,
        FRIEND_INVITE_STATE_DECLINED,
    };
}
