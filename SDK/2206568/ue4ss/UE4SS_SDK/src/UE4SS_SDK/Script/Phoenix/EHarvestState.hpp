#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EHarvestState
    {
        enum Type
        {
            PullFail,
            PullSucceed,
            PickFail,
            PickSucceed,
        };
    }
}
