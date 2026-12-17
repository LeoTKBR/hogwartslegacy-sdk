#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpectatorClientRequestType : uint8
    {
        NonePending,
        ExistingSessionReservation,
        ReservationUpdate,
        EmptyServerReservation,
        Reconnect,
        Abandon,
    };
}
