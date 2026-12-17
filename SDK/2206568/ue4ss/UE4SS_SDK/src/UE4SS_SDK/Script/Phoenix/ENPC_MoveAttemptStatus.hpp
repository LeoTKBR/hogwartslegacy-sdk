#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_MoveAttemptStatus
    {
        None,
        Success,
        NoNavData,
        NoSafeNavPoint,
        StartBlocked,
        UpdateBlocked,
        AbruptHeadingChange,
        HeadingOffscreen,
        WillEnterCorridor,
        PassTooCloseToTarget,
        NoPath,
        ConstrainLocFailed,
        NoGroundFound,
    };
}
