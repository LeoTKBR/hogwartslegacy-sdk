#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELoginResponse
    {
        SuccessNoWWID,
        SuccessAndWWID,
        Incomplete,
        SilentFailure,
        Invalid,
        Failure,
    };
}
