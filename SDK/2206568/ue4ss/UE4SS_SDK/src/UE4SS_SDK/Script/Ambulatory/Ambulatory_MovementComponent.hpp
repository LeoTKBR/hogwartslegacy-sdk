#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/Able_MovementComponent.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaRootMotionWarper.hpp>
#include <UE4SS_SDK/Script/Ambulatory/SharedContinuousImpulseHelper.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbilityComponent;
    class UObject;
    class USkeletalMeshComponent;

    // Super Size: 0xB40
    // Size: 0xFB0 (unaligned: 0xFA8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UAmbulatory_MovementComponent : public WSDK::UAble_MovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB40
        bool bOverridePhysWalking{}; // 0xB48
        bool bComputeDistanceToSurfaceWhenFalling{}; // 0xB49
        uint8 padding_2[0x2]{}; // 0xB4A
        FVector WindVelocity{}; // 0xB4C
        float SuckHeight{}; // 0xB58
        bool bAllowTransitionalImpulse{}; // 0xB5C
        uint8 padding_3[0x3]{}; // 0xB5D
        float AdditionalGravityScale{}; // 0xB60
        bool bUseNavMetricsForStepUp{}; // 0xB64
        bool bMitigateStuckFalling{}; // 0xB65
        bool bMitigateStuckPenetratingExtraMovementCapsule{}; // 0xB66
        bool bCanEverStepOutOfWater{}; // 0xB67
        bool bUseWaterSurfaceForStepUp{}; // 0xB68
        uint8 padding_4[0x3]{}; // 0xB69
        float SwimDepth{}; // 0xB6C
        float WaterDepth{}; // 0xB70
        float WaterLevel{}; // 0xB74
        float FluidFriction{}; // 0xB78
        float WaterTerminalVelocity{}; // 0xB7C
        float FlowForceScale{}; // 0xB80
        bool bApplyMaxFlowForceLimit{}; // 0xB84
        uint8 padding_5[0x3]{}; // 0xB85
        float MaxFlowForce{}; // 0xB88
        bool bDisableSurfaceAcceleration{}; // 0xB8C
        bool bSkipOverlaps{}; // 0xB8D
        uint8 padding_6[0x252]{}; // 0xB8E
        FAvaRootMotionWarper AvaRootMotionWarper{}; // 0xDE0
        uint8 padding_7[0x10]{}; // 0xE58
        UAblAbilityComponent* AbleAbilityComponent{}; // 0xE68
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0xE70
        FRotator AnimRootMotionAngularVelocity{}; // 0xE78
        uint8 padding_8[0x124]{}; // 0xE84

        // Functions.
        void ZeroVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:ZeroVelocity", 0)
            UE_CALL_FUNCTION()
        }
        void ZeroLinearVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:ZeroLinearVelocity", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSharedContinuousImpulse(FSharedContinuousImpulseHelper ImpulseContainer, FVector& InImpulse, bool bInIgnoreMass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:UpdateSharedContinuousImpulse", 29)
            UE_COPY_PROPERTY_CUSTOM(bInIgnoreMass, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpulse, FVector, 0x10)
        }
        FSharedContinuousImpulseHelper SetSharedContinuousLinearImpulse(FVector& InImpulse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:SetSharedContinuousLinearImpulse", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpulse, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSharedContinuousImpulseHelper, 0x10)
        }
        void SetFrictionOverride(float InFrictionOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:SetFrictionOverride", 4)
            UE_COPY_PROPERTY_CUSTOM(InFrictionOverride, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFallImpulse(FVector& Impulse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:SetFallImpulse", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Impulse, FVector, 0x0)
        }
        void SetAllowTransitionalImpulse(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:SetAllowTransitionalImpulse", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void HermesBindSurfaceTypeChanged(FScriptDelegate Delegate_SurfaceTypeChanged, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:HermesBindSurfaceTypeChanged", 40)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__Ambulatory_MovementComponent")
            UE_COPY_PROPERTY_CUSTOM(Delegate_SurfaceTypeChanged, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        float GetSurfaceIncline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:GetSurfaceIncline", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetFallLineFlat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:GetFallLineFlat", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetFallLine()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:GetFallLine", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetFallAlongSurfaceDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:GetFallAlongSurfaceDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TEnumAsByte<EPhysicalSurface> GetCurrentSurfaceType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:GetCurrentSurfaceType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPhysicalSurface>, 0x0)
        }
        FVector GetAdditiveToRootMotionVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:GetAdditiveToRootMotionVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector ComputeSurfaceAccelerationDirection(bool& bFlatGround)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:ComputeSurfaceAccelerationDirection", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFlatGround, bool, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        void ClearTransitionalImpulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:ClearTransitionalImpulse", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSharedContinuousImpulse(FSharedContinuousImpulseHelper ImpulseContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:ClearSharedContinuousImpulse", 16)
            UE_CALL_FUNCTION()
        }
        void ClearLastSurfaceType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:ClearLastSurfaceType", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAdditiveToRootMotionVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:ClearAdditiveToRootMotionVelocity", 0)
            UE_CALL_FUNCTION()
        }
        void AddToRootMotionVelocity(FVector InAdditiveToRootMotionVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_MovementComponent:AddToRootMotionVelocity", 12)
            UE_COPY_VECTOR(InAdditiveToRootMotionVelocity, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
