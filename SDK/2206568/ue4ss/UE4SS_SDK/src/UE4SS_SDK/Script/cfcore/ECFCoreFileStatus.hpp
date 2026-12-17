#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreFileStatus : uint8
    {
        None,
        Processing,
        ChangesRequired,
        UnderReview,
        Approved,
        Rejected,
        MalwareDetected,
        Deleted,
        Archived,
        Testing,
        Released,
        ReadyForReview,
        Deprecated,
        Baking,
        AwaitingPublishing,
        FailedPublishing,
    };
}
