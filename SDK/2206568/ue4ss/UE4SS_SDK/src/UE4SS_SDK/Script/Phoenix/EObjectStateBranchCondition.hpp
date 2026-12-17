#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EObjectStateBranchCondition : uint8
    {
        IsDead,
        IsDazed,
        IsWoundedKneeling,
    };
}
