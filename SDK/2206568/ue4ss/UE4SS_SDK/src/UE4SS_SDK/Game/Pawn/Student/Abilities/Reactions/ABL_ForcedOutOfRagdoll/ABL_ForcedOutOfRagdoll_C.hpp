#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblReactionAbility.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class UAblAbilityContext;

    // Super Size: 0xE0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UABL_ForcedOutOfRagdoll_C : public WSDK::UAblReactionAbility
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xE0

        // Functions.
        void OnAbilityStart(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/ABL_ForcedOutOfRagdoll.ABL_ForcedOutOfRagdoll_C:OnAbilityStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABL_ForcedOutOfRagdoll(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/ABL_ForcedOutOfRagdoll.ABL_ForcedOutOfRagdoll_C:ExecuteUbergraph_ABL_ForcedOutOfRagdoll", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
