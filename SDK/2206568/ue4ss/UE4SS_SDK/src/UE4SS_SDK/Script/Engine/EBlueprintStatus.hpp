#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EBlueprintStatus
    {
        BS_Unknown,
        BS_Dirty,
        BS_Error,
        BS_UpToDate,
        BS_BeingCreated,
        BS_UpToDateWithWarnings,
    };
}
