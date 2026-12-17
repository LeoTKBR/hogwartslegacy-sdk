#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPartyReservationResult
    {
        enum Type
        {
            NoResult,
            RequestPending,
            GeneralError,
            PartyLimitReached,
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
