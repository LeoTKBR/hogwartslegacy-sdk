#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ESpectatorReservationResult
    {
        enum Type
        {
            NoResult,
            RequestPending,
            GeneralError,
            SpectatorLimitReached,
            IncorrectPlayerCount,
            RequestTimedOut,
            ReservationDuplicate,
            ReservationNotFound,
            ReservationAccepted,
            ReservationDenied,
            ReservationDenied_CrossPlayRestriction,
            ReservationDenied_Banned,
            ReservationRequestCanceled,
            ReservationInvalid,
            BadSessionId,
            ReservationDenied_ContainsExistingPlayers,
        };
    }
}
