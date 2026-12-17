#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETransfigurationUnlockType : uint8
    {
        Unknown,
        UnknownCurrentlyUnlocked,
        AlwaysUnlocked,
        Vendor,
        CurriculumReward,
        MissionReward,
        Challenge,
        LootDrop,
        Product,
    };
}
