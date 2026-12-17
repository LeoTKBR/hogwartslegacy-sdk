#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemy_Character;

    // Super Size: 0x430
    // Size: 0x450 (unaligned: 0x450, alignment: 0x8)
    class RC_UE4SS_SDK_API AChompingCabbage_InvTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        TSubclassOf<AEnemy_Character> CabbageEnemyClass{}; // 0x430
        FVector SpawnOffset{}; // 0x438
        FVector ThrowVelocity{}; // 0x444

        // Functions.
        void SpawnChompingCabbageEnemy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ChompingCabbage_InvTool:SpawnChompingCabbageEnemy", 0)
            UE_CALL_FUNCTION()
        }
    };


}
