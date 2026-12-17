#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAppMsgType
    {
        enum Type
        {
            Ok,
            YesNo,
            OkCancel,
            YesNoCancel,
            CancelRetryContinue,
            YesNoYesAllNoAll,
            YesNoYesAllNoAllCancel,
            YesNoYesAll,
        };
    }
}
