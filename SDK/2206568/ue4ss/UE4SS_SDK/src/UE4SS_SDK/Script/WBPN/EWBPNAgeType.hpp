#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBPNAgeType : uint8
    {
        UNKNOWN,
        AGE,
        DATE_OF_BIRTH,
        XBOX_AGE_GROUP,
        PSN_AGE,
        MATURE,
    };
}
