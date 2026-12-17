#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblReactionAbility.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class UAblAbility;
    class UAblAbilityContext;

    // Super Size: 0xE0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UABL_HitStumbleSpinRight_C : public WSDK::UAblReactionAbility
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xE0

        // Functions.
        bool CustomCanBranchTo(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/ABL_HitStumbleSpinRight.ABL_HitStumbleSpinRight_C:CustomCanBranchTo", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void OnAbilityStart(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/ABL_HitStumbleSpinRight.ABL_HitStumbleSpinRight_C:OnAbilityStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityBranch(UAblAbilityContext* Context, UAblAbility* NextAbility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/ABL_HitStumbleSpinRight.ABL_HitStumbleSpinRight_C:OnAbilityBranch", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextAbility, UAblAbility*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABL_HitStumbleSpinRight(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/ABL_HitStumbleSpinRight.ABL_HitStumbleSpinRight_C:ExecuteUbergraph_ABL_HitStumbleSpinRight", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
