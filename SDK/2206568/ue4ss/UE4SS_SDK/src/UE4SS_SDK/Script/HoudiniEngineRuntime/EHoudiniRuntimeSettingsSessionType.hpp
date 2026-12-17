#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EHoudiniRuntimeSettingsSessionType
    {
        HRSST_InProcess,
        HRSST_Socket,
        HRSST_NamedPipe,
    };
}
