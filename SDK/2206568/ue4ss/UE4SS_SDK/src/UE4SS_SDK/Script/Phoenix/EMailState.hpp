#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMailState
    {
        MAIL_STATE_PENDING,
        MAIL_STATE_ACTIVE,
        MAIL_STATE_ARCHIVED,
        MAIL_STATE_DELETED_BUT_NEEDED_BY_MISSION,
    };
}
