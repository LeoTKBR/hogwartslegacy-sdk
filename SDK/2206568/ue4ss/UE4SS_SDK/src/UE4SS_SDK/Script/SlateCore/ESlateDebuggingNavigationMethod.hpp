#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESlateDebuggingNavigationMethod
    {
        Unknown,
        Explicit,
        CustomDelegateBound,
        CustomDelegateUnbound,
        NextOrPrevious,
        HitTestGrid,
    };
}
