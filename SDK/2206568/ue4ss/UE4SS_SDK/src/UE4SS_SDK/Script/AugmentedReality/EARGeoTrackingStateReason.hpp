#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARGeoTrackingStateReason : uint8
    {
        None,
        NotAvailableAtLocation,
        NeedLocationPermissions,
        DevicePointedTooLow,
        WorldTrackingUnstable,
        WaitingForLocation,
        GeoDataNotLoaded,
        VisualLocalizationFailed,
        WaitingForAvailabilityCheck,
    };
}
