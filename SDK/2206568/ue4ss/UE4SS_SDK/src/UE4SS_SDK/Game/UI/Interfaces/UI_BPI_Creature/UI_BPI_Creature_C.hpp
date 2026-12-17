#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UCreatureState;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_Creature_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_SetCreatureState(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Creature.UI_BPI_Creature_C:I_SetCreatureState", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
