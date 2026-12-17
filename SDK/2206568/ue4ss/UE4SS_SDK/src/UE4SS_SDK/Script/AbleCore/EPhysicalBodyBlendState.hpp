#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPhysicalBodyBlendState : uint8
    {
        None,
        BlendIn,
        BlendOut,
        Destroy,
    };
}
