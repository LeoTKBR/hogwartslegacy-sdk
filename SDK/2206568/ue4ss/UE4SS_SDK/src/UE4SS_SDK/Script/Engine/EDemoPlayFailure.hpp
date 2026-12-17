#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EDemoPlayFailure
    {
        enum Type
        {
            Generic,
            DemoNotFound,
            Corrupt,
            InvalidVersion,
            InitBase,
            GameSpecificHeader,
            ReplayStreamerInternal,
            LoadMap,
            Serialization,
        };
    }
}
