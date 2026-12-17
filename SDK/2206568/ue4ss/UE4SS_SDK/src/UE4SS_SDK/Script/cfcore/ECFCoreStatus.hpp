#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreStatus : uint8
    {
        None,
        Draft,
        Test,
        PendingReview,
        Rejected,
        Approved,
        Live,
    };
}
