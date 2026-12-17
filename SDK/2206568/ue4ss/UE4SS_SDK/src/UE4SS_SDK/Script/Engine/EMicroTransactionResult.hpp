#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMicroTransactionResult
    {
        MTR_Succeeded,
        MTR_Failed,
        MTR_Canceled,
        MTR_RestoredFromServer,
    };
}
