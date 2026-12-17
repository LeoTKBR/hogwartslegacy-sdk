#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreditEntryType : uint8
    {
        Header1,
        Header2,
        Header3,
        Header4,
        Line,
        Multiline,
        Image,
        Spacer,
    };
}
