#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyAIComponent.hpp>

namespace WSDK
{
    // Super Size: 0x3970
    // Size: 0x3970 (unaligned: 0x3970, alignment: 0x10)
    class RC_UE4SS_SDK_API UBP_EnemyAI_C : public WSDK::UEnemyAIComponent
    {
    public:
        // Properties.

        // Functions.
        void HitGround_Imp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BP_EnemyAI.BP_EnemyAI_C:HitGround_Imp", 0)
            UE_CALL_FUNCTION()
        }
        void LeaveGround_Imp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BP_EnemyAI.BP_EnemyAI_C:LeaveGround_Imp", 0)
            UE_CALL_FUNCTION()
        }
    };


}
