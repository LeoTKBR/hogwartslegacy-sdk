#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPartialBodyState
    {
        enum Type
        {
            None,
            Protego,
            SpellCombo,
            WandEquip,
            SpellFinisher,
            Carry,
            PickupSighted,
            PickupCollect,
            LootCollect,
            StationInteract,
            AttackAnticipation,
            UseInventoryItem,
            WandEquipped,
            BlockedByWall,
            ChannelSpell,
            Cinematic,
            Lumos,
            WandUnEquip,
            Waving,
        };
    }
}
