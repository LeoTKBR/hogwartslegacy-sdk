#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPerfBaselineStats.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ANiagaraPerfBaselineActor;
    class UNiagaraEffectType;
    class UNiagaraSystem;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraBaselineController : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float TestDuration{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        UNiagaraEffectType* EffectType{}; // 0x30
        ANiagaraPerfBaselineActor* Owner{}; // 0x38
        TSoftObjectPtr<UNiagaraSystem> System{}; // 0x40

        // Functions.
        bool OnTickTest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraBaselineController:OnTickTest", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnOwnerTick(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraBaselineController:OnOwnerTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndTest(FNiagaraPerfBaselineStats Stats)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraBaselineController:OnEndTest", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Stats.PerInstanceAvg_GT, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Stats.PerInstanceAvg_RT, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Stats.PerInstanceMax_GT, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Stats.PerInstanceMax_RT, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnBeginTest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraBaselineController:OnBeginTest", 0)
            UE_CALL_FUNCTION()
        }
        UNiagaraSystem* GetSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraBaselineController:GetSystem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraSystem*, 0x0)
        }
    };


}
