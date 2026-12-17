#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVoiceOverCompanionSelection : uint8
    {
        ForcedOrAnySystemic,
        AnyCompanion,
        PrimaryCompanion,
        ForcedCompanion,
        SystemicCompanion,
    };
}
