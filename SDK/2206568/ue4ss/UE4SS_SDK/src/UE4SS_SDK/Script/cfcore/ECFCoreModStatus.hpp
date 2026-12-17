#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreModStatus : uint8
    {
        None,
        New,
        ChangesRequired,
        UnderSoftReview,
        Approved,
        Rejected,
        ChangesMade,
        Inactive,
        Abandoned,
        Deleted,
        UnderReview,
    };
}
