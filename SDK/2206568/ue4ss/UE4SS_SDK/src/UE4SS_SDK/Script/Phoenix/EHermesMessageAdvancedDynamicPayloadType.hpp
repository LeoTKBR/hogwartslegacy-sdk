#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHermesMessageAdvancedDynamicPayloadType : uint8
    {
        None,
        Name,
        Boolean,
        Integer,
        Scalar,
    };
}
