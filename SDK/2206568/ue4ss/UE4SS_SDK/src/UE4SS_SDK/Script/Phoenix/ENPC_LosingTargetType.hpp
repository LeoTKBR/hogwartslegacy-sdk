#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_LosingTargetType : uint8
    {
        None,
        Seek,
        Death,
        Default,
    };
}
