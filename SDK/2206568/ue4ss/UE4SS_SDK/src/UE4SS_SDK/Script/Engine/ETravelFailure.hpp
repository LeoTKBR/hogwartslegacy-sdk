#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ETravelFailure
    {
        enum Type
        {
            NoLevel,
            LoadMapFailure,
            InvalidURL,
            PackageMissing,
            PackageVersion,
            NoDownload,
            TravelFailure,
            CheatCommands,
            PendingNetGameCreateFailure,
            CloudSaveFailure,
            ServerTravelFailure,
            ClientTravelFailure,
        };
    }
}
