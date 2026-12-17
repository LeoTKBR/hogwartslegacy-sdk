#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAvaAudioDialogueConditionFailedLineHandling : uint8
    {
        CFH_Suppress_Display,
        CFH_Show_Disabled_Unknown_Reason,
        CFH_Show_Disabled_Not_Enough_Money,
        CFH_Show_Disabled_Social_Capital_Too_Low,
        CFH_Show_Disabled_Faction_Capital_Too_Low,
        CFH_Show_Disabled_Knowledge_Too_Low,
        CFH_Show_Disabled_Curriculum_Level_Too_Low,
        CFH_Show_Disabled_Missing_Inventory,
        CFH_Show_Disabled_Not_Equipped,
        CFH_Show_Disabled_SanctElf_Task_Cooldown,
    };
}
