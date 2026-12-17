#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGameplayTagSourceType : uint8
    {
        Native,
        DefaultTagList,
        TagList,
        RestrictedTagList,
        DataTable,
        Invalid,
    };
}
