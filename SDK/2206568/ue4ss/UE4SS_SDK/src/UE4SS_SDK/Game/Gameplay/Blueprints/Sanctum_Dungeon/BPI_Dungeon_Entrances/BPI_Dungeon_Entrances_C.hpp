#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_Dungeon_Entrances_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void BP_IFACE_Sanctum_Dungeon_1_Healed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Sanctum_Dungeon/BPI_Dungeon_Entrances.BPI_Dungeon_Entrances_C:BP_IFACE_Sanctum_Dungeon_1_Healed", 0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Sanctum_Dungeon_1_Destroyed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Sanctum_Dungeon/BPI_Dungeon_Entrances.BPI_Dungeon_Entrances_C:BP_IFACE_Sanctum_Dungeon_1_Destroyed", 0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Santum_Dungeon_Entrance_START()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Sanctum_Dungeon/BPI_Dungeon_Entrances.BPI_Dungeon_Entrances_C:BP_IFACE_Santum_Dungeon_Entrance_START", 0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Santum_Dungeon_Entrance_END()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Sanctum_Dungeon/BPI_Dungeon_Entrances.BPI_Dungeon_Entrances_C:BP_IFACE_Santum_Dungeon_Entrance_END", 0)
            UE_CALL_FUNCTION()
        }
    };


}
