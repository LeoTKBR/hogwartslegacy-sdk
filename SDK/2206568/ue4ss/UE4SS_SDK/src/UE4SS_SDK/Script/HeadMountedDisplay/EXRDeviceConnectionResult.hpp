#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EXRDeviceConnectionResult
    {
        enum Type
        {
            NoTrackingSystem,
            FeatureNotSupported,
            NoValidViewport,
            MiscFailure,
            Success,
        };
    }
}
