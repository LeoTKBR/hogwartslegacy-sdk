#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAppReturnType
    {
        enum Type
        {
            No,
            Yes,
            YesAll,
            NoAll,
            Cancel,
            Ok,
            Retry,
            Continue,
        };
    }
}
