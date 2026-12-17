#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EHeadTrackingState
    {
        enum Type
        {
            None,
            Disallow,
            Allow,
            AllowHeadOnly,
            Allow360,
            AllowHeadOnly360,
        };
    }
}
