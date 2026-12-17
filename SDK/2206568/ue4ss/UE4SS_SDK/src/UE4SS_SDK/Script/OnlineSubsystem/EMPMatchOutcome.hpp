#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EMPMatchOutcome
    {
        enum Type
        {
            None,
            Quit,
            Won,
            Lost,
            Tied,
            TimeExpired,
            First,
            Second,
            Third,
            Fourth,
        };
    }
}
