#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/Player_AttackIndicator.hpp>

namespace WSDK
{
    class AActor;
    class UNiagaraComponent;
    class USceneComponent;

    // Super Size: 0x2A8
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_AttackIndicatorVFX_C : public WSDK::APlayer_AttackIndicator
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        USceneComponent* DefaultSceneRoot{}; // 0x2B0
        UNiagaraComponent* NiagaraComponent{}; // 0x2B8
        AActor* AttackingEnemy{}; // 0x2C0

        // Functions.
        void ReceivePerfectParry(FMultiFX2Handle InParraybleFX2Handle, FMultiFX2Handle InPerfectParryFX2Handle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_AttackIndicatorVFX.BP_AttackIndicatorVFX_C:ReceivePerfectParry", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InParraybleFX2Handle.Handle, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InPerfectParryFX2Handle.Handle, 0x8, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveIndicatorStart(bool bIsParryIndicator, bool bIsUnblockableIndicator, FMultiFX2Handle InFX2Handle, float InEstimatedTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_AttackIndicatorVFX.BP_AttackIndicatorVFX_C:ReceiveIndicatorStart", 20)
            UE_COPY_PROPERTY_CUSTOM(bIsParryIndicator, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsUnblockableIndicator, bool, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InFX2Handle.Handle, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEstimatedTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveIndicatorStop(bool bIsParryIndicator, bool bIsUnblockableIndicator, FMultiFX2Handle InFX2Handle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_AttackIndicatorVFX.BP_AttackIndicatorVFX_C:ReceiveIndicatorStop", 16)
            UE_COPY_PROPERTY_CUSTOM(bIsParryIndicator, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsUnblockableIndicator, bool, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InFX2Handle.Handle, 0x8, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_AttackIndicatorVFX(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_AttackIndicatorVFX.BP_AttackIndicatorVFX_C:ExecuteUbergraph_BP_AttackIndicatorVFX", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
