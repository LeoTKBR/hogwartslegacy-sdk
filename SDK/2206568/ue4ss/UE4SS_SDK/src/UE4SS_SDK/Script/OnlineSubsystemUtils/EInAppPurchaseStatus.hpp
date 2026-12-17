#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInAppPurchaseStatus
    {
        Invalid,
        Failed,
        Deferred,
        Canceled,
        Purchased,
        Restored,
    };
}
