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
    class RC_UE4SS_SDK_API UABL_ProtegoParry_DragonFire_C : public WSDK::UAblAbility
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xC8

        // Functions.
        void OnAbilityStart(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Protego/ABL_ProtegoParry_DragonFire.ABL_ProtegoParry_DragonFire_C:OnAbilityStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityEnd(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Protego/ABL_ProtegoParry_DragonFire.ABL_ProtegoParry_DragonFire_C:OnAbilityEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityInterrupt(UAblAbilityContext* Context)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Protego/ABL_ProtegoParry_DragonFire.ABL_ProtegoParry_DragonFire_C:OnAbilityInterrupt", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityBranch(UAblAbilityContext* Context, UAblAbility* NextAbility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Protego/ABL_ProtegoParry_DragonFire.ABL_ProtegoParry_DragonFire_C:OnAbilityBranch", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextAbility, UAblAbility*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABL_ProtegoParry_DragonFire(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Abilities/Protego/ABL_ProtegoParry_DragonFire.ABL_ProtegoParry_DragonFire_C:ExecuteUbergraph_ABL_ProtegoParry_DragonFire", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
