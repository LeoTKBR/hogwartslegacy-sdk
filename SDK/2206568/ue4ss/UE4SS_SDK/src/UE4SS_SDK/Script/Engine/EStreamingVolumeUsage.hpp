#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EStreamingVolumeUsage
    {
        SVB_Loading,
        SVB_LoadingAndVisibility,
        SVB_VisibilityBlockingOnLoad,
        SVB_BlockingOnLoad,
        SVB_LoadingNotVisible,
    };
}
