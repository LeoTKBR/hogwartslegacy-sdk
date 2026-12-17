#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARGeoTrackingState : uint8
    {
        Initializing,
        Localized,
        Localizing,
        NotAvailable,
    };
}
