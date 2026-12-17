#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureLandingType : uint8
    {
        None,
        Standing,
        Gallop,
        Trot,
        FromHover,
        Num,
    };
}
