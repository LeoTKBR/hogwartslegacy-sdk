#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EUserDefinedStructureStatus
    {
        UDSS_UpToDate,
        UDSS_Dirty,
        UDSS_Error,
        UDSS_Duplicate,
    };
}
