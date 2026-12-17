#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ENetworkFailure
    {
        enum Type
        {
            NetDriverAlreadyExists,
            NetDriverCreateFailure,
            NetDriverListenFailure,
            ConnectionLost,
            ConnectionTimeout,
            FailureReceived,
            OutdatedClient,
            OutdatedServer,
            PendingConnectionFailure,
            NetGuidMismatch,
            NetChecksumMismatch,
        };
    }
}
