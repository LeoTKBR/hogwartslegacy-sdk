#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGfeSDKPermission : uint8
    {
        Granted,
        Denied,
        MustAsk,
        Unknown,
        MAX,
    };
}
