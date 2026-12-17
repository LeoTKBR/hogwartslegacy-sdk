#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConversationType : uint8
    {
        Vendor,
        Greeting,
        Critical,
        VendorUpdate,
        Update,
        Standard,
        VO,
    };
}
