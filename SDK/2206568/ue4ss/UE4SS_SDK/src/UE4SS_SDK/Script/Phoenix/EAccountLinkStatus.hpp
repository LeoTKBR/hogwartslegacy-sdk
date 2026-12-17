#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAccountLinkStatus : uint8
    {
        NoOnlineConnection,
        LocalOnlyProfile,
        NoLink,
        WBPNLoggedIn,
        WBPNCompleted,
        WWIDLinked,
    };
}
