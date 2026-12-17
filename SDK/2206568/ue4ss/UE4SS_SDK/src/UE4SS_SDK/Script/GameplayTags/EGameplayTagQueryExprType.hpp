#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EGameplayTagQueryExprType
    {
        enum Type
        {
            Undefined,
            AnyTagsMatch,
            AllTagsMatch,
            NoTagsMatch,
            AnyExprMatch,
            AllExprMatch,
            NoExprMatch,
        };
    }
}
