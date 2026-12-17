#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EItemConversionState : uint8
    {
        Available,
        Converting,
        Converted,
        Pending,
    };
}
