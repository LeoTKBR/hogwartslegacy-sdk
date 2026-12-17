#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOverlapEffectsHandlerConditionLogic : uint8
    {
        And,
        Or,
        ExclusiveOr,
    };
}
