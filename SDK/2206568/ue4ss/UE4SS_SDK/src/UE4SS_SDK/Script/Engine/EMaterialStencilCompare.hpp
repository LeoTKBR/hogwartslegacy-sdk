#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMaterialStencilCompare
    {
        MSC_Less,
        MSC_LessEqual,
        MSC_Greater,
        MSC_GreaterEqual,
        MSC_Equal,
        MSC_NotEqual,
        MSC_Never,
        MSC_Always,
        MSC_Count,
    };
}
