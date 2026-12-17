#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERCAccess : uint8
    {
        NO_ACCESS,
        READ_ACCESS,
        WRITE_ACCESS,
        WRITE_TRANSACTION_ACCESS,
    };
}
