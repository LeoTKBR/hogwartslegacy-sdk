#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraScriptCompileStatus : uint8
    {
        NCS_Unknown,
        NCS_Dirty,
        NCS_Error,
        NCS_UpToDate,
        NCS_BeingCreated,
        NCS_UpToDateWithWarnings,
        NCS_ComputeUpToDateWithWarnings,
    };
}
