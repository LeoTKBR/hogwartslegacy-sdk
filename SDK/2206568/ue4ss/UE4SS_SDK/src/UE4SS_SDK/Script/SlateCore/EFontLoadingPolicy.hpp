#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFontLoadingPolicy : uint8
    {
        LazyLoad,
        Stream,
        Inline,
    };
}
