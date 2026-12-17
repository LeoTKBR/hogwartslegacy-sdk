#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbility.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class UAblAbility;
    class UAblAbilityContext;

    // Super Size: 0xC8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UABL_HitHitchSwimmingHoriz_C : public WSDK::UAblAbility
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xC8

        // Functions.
        bool CustomCanBranchTo(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/Additive/ABL_HitHitchSwimmingHoriz.ABL_HitHitchSwimmingHoriz_C:CustomCanBranchTo", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void OnAbilityStart(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/Additive/ABL_HitHitchSwimmingHoriz.ABL_HitHitchSwimmingHoriz_C:OnAbilityStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityBranch(UAblAbilityContext* Context, UAblAbility* NextAbility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/Additive/ABL_HitHitchSwimmingHoriz.ABL_HitHitchSwimmingHoriz_C:OnAbilityBranch", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextAbility, UAblAbility*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABL_HitHitchSwimmingHoriz(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Reactions/Additive/ABL_HitHitchSwimmingHoriz.ABL_HitHitchSwimmingHoriz_C:ExecuteUbergraph_ABL_HitHitchSwimmingHoriz", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
