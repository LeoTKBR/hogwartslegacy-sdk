#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EGamepadTextInputResult
    {
        Unsupported,
        AlreadyOpen,
        UtilsAPIFailed,
        FieldToLong,
        DialogFailed,
        StringInvalid,
        DialogClosed,
    };
}
