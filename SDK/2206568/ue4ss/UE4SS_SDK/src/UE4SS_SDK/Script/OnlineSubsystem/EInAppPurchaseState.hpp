#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EInAppPurchaseState
    {
        enum Type
        {
            Unknown,
            Success,
            Failed,
            Cancelled,
            Invalid,
            NotAllowed,
            Restored,
            AlreadyOwned,
        };
    }
}
