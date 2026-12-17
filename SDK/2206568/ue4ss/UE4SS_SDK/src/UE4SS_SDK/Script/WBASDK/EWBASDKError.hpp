#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBASDKError : uint8
    {
        Config_LoadFailed,
        Promotion_NotReady,
        Promotion_Unsupported,
        Promotion_Disabled,
        Promotion_AlreadyActive,
        Promotion_Purchase_Failed,
    };
}
